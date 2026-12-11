#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/DefaultFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/TextureCreationFlags.h"
#include "unitysdk/UnityEngine/CubemapFace.h"
#include "unitysdk/UnityEngine/Texture.h"
#include "unitysdk/UnityEngine/TextureColorSpace.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_CUBEMAPARRAY_APPLYIMPL_OFFSET UNITYSDK_OFFSET(0x15073390)
#define UNITYENGINE_CUBEMAPARRAY_APPLY_1_OFFSET UNITYSDK_OFFSET(0x15073B80)
#define UNITYENGINE_CUBEMAPARRAY_APPLY_OFFSET UNITYSDK_OFFSET(0x15073340)
#define UNITYENGINE_CUBEMAPARRAY_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x15073640)
#define UNITYENGINE_CUBEMAPARRAY_INTERNAL_CREATEIMPL_OFFSET UNITYSDK_OFFSET(0x15073460)
#define UNITYENGINE_CUBEMAPARRAY_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x150733A0)
#define UNITYENGINE_CUBEMAPARRAY_SETPIXELS_1_OFFSET UNITYSDK_OFFSET(0x15073670)
#define UNITYENGINE_CUBEMAPARRAY_SETPIXELS_OFFSET UNITYSDK_OFFSET(0x15073650)
#define UNITYENGINE_CUBEMAPARRAY_VALIDATEISNOTCRUNCHED_OFFSET UNITYSDK_OFFSET(0x15073900)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15073680)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_2_OFFSET UNITYSDK_OFFSET(0x150736E0)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_3_OFFSET UNITYSDK_OFFSET(0x15073970)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_4_OFFSET UNITYSDK_OFFSET(0x150734A0)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_5_OFFSET UNITYSDK_OFFSET(0x15073A10)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_6_OFFSET UNITYSDK_OFFSET(0x15073A90)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_7_OFFSET UNITYSDK_OFFSET(0x15073B00)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_8_OFFSET UNITYSDK_OFFSET(0x150739E0)
#define UNITYENGINE_CUBEMAPARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x15073470)

namespace UnityEngine
{
	inline static constexpr unsigned int CubemapArray_TypeDefinitionIndex = 52444;

	class CubemapArray : public ::UnityEngine::Texture
	{
	public:
		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		::System::Void _ctor_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_1_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320, ::System::Boolean A90F66E83271CB46, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_2_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, B8A7EBA3D5BFF566, A9319F94484B7320, A90F66E83271CB46, E2E29DFAED9C035E);
		}

		::System::Void _ctor_3(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_3_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, B8A7EBA3D5BFF566, E912A13BE8E00F67);
		}

		::System::Void _ctor_4(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_4_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		::System::Void _ctor_5(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67, ::System::Boolean A90F66E83271CB46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_5_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, B8A7EBA3D5BFF566, E912A13BE8E00F67, A90F66E83271CB46);
		}

		::System::Void _ctor_6(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_6_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_7(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67, ::System::Boolean A90F66E83271CB46, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_7_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, B8A7EBA3D5BFF566, E912A13BE8E00F67, A90F66E83271CB46, E2E29DFAED9C035E);
		}

		::System::Void _ctor_8(::System::Int32 A3E33A54D93E6797, ::System::Int32 FB481E2A5D3BFB1A, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320, ::System::Boolean A90F66E83271CB46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY__CTOR_8_OFFSET))(this, A3E33A54D93E6797, FB481E2A5D3BFB1A, B8A7EBA3D5BFF566, A9319F94484B7320, A90F66E83271CB46);
		}

		::System::Void Apply(::System::Boolean A15C9E34E2D1BE37, ::System::Boolean F1631FBF4892CA55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_APPLY_OFFSET))(this, A15C9E34E2D1BE37, F1631FBF4892CA55);
		}

		static ::System::Void Internal_Create(::UnityEngine::CubemapArray* F55F3E36BAFF58B8, ::System::Int32 AD8D99D9F7B4078D, ::System::Int32 A8641AFB2F850245, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::UnityEngine::CubemapArray*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_INTERNAL_CREATE_OFFSET))(F55F3E36BAFF58B8, AD8D99D9F7B4078D, A8641AFB2F850245, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13);
		}

		::System::Boolean get_isReadable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_GET_ISREADABLE_OFFSET))(this);
		}

		::System::Void SetPixels(::Il2CppArray<::UnityEngine::Color>* F9854C9EC14173F7, ::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 BDE7C1CD1DB3C734)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Color>*, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_SETPIXELS_OFFSET))(this, F9854C9EC14173F7, E33D51F6DC48CDCC, BDE7C1CD1DB3C734);
		}

		static ::System::Void ValidateIsNotCrunched(::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_VALIDATEISNOTCRUNCHED_OFFSET))(A7D557BFE69CBB13);
		}

		::System::Void SetPixels_1(::Il2CppArray<::UnityEngine::Color>* F9854C9EC14173F7, ::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 BDE7C1CD1DB3C734, ::System::Int32 E75AC99F6C3A48E5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Color>*, ::UnityEngine::CubemapFace, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_SETPIXELS_1_OFFSET))(this, F9854C9EC14173F7, E33D51F6DC48CDCC, BDE7C1CD1DB3C734, E75AC99F6C3A48E5);
		}

		::System::Void ApplyImpl(::System::Boolean A15C9E34E2D1BE37, ::System::Boolean F1631FBF4892CA55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_APPLYIMPL_OFFSET))(this, A15C9E34E2D1BE37, F1631FBF4892CA55);
		}

		::System::Void Apply_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_APPLY_1_OFFSET))(this);
		}

		static ::System::Boolean Internal_CreateImpl(::UnityEngine::CubemapArray* F55F3E36BAFF58B8, ::System::Int32 AD8D99D9F7B4078D, ::System::Int32 A8641AFB2F850245, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::UnityEngine::CubemapArray*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAPARRAY_INTERNAL_CREATEIMPL_OFFSET))(F55F3E36BAFF58B8, AD8D99D9F7B4078D, A8641AFB2F850245, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13);
		}
	};
}
