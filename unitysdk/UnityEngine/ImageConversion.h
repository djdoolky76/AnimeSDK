#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Texture2D_EXRFlags.h"

namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET UNITYSDK_OFFSET(0x150A9360)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_1_OFFSET UNITYSDK_OFFSET(0x150A9350)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET UNITYSDK_OFFSET(0x150A9320)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOPNG_OFFSET UNITYSDK_OFFSET(0x150A9340)
#define UNITYENGINE_IMAGECONVERSION_LOADIMAGE_1_OFFSET UNITYSDK_OFFSET(0x150A9370)
#define UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET UNITYSDK_OFFSET(0x150A9310)
#define UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOJPG_OFFSET UNITYSDK_OFFSET(0x150A9300)
#define UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOPNG_OFFSET UNITYSDK_OFFSET(0x150A9330)

namespace UnityEngine
{
	inline static constexpr unsigned int ImageConversion_TypeDefinitionIndex = 61615;

	class ImageConversion : public ::System::Object
	{
	public:
		static ::PVOID UnsafeEncodeNativeArrayToJPG(::PVOID E59ACB20668AB767, ::System::Int32& BDB93FCC0A9BE579, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::UInt32 A3E33A54D93E6797, ::System::UInt32 FD358CE667466C93, ::System::UInt32 A2E9482A40051293, ::System::Int32 F489F8CE4C4D1749)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int32&, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOJPG_OFFSET))(E59ACB20668AB767, BDB93FCC0A9BE579, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, A2E9482A40051293, F489F8CE4C4D1749);
		}

		static ::System::Boolean LoadImage(::UnityEngine::Texture2D* F9EA9852BE79F52C, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Boolean AAA991499DC43FC5)
		{
			return ((::System::Boolean(*)(::UnityEngine::Texture2D*, ::Il2CppArray<::System::Byte>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET))(F9EA9852BE79F52C, AB86B43DFE29D347, AAA991499DC43FC5);
		}

		static ::Il2CppArray<::System::Byte>* EncodeToJPG(::UnityEngine::Texture2D* F9EA9852BE79F52C, ::System::Int32 F489F8CE4C4D1749)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::UnityEngine::Texture2D*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET))(F9EA9852BE79F52C, F489F8CE4C4D1749);
		}

		static ::PVOID UnsafeEncodeNativeArrayToPNG(::PVOID E59ACB20668AB767, ::System::Int32& BDB93FCC0A9BE579, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::UInt32 A3E33A54D93E6797, ::System::UInt32 FD358CE667466C93, ::System::UInt32 A2E9482A40051293)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int32&, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOPNG_OFFSET))(E59ACB20668AB767, BDB93FCC0A9BE579, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, A2E9482A40051293);
		}

		static ::Il2CppArray<::System::Byte>* EncodeToPNG(::UnityEngine::Texture2D* F9EA9852BE79F52C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_ENCODETOPNG_OFFSET))(F9EA9852BE79F52C);
		}

		static ::Il2CppArray<::System::Byte>* EncodeToJPG_1(::UnityEngine::Texture2D* F9EA9852BE79F52C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_1_OFFSET))(F9EA9852BE79F52C);
		}

		static ::Il2CppArray<::System::Byte>* EncodeToEXR(::UnityEngine::Texture2D* F9EA9852BE79F52C, ::UnityEngine::Texture2D_EXRFlags A7D557BFE69CBB13)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D_EXRFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET))(F9EA9852BE79F52C, A7D557BFE69CBB13);
		}

		static ::System::Boolean LoadImage_1(::UnityEngine::Texture2D* F9EA9852BE79F52C, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::UnityEngine::Texture2D*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNITYENGINE_IMAGECONVERSION_LOADIMAGE_1_OFFSET))(F9EA9852BE79F52C, AB86B43DFE29D347);
		}
	};
}
