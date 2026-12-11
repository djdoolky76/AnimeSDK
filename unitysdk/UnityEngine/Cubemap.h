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

#define UNITYENGINE_CUBEMAP_APPLYIMPL_OFFSET UNITYSDK_OFFSET(0x150929C0)
#define UNITYENGINE_CUBEMAP_APPLY_1_OFFSET UNITYSDK_OFFSET(0x15092BB0)
#define UNITYENGINE_CUBEMAP_APPLY_OFFSET UNITYSDK_OFFSET(0x15092960)
#define UNITYENGINE_CUBEMAP_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x15092BA0)
#define UNITYENGINE_CUBEMAP_INTERNAL_CREATEIMPL_OFFSET UNITYSDK_OFFSET(0x15092A90)
#define UNITYENGINE_CUBEMAP_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x15092600)
#define UNITYENGINE_CUBEMAP_SETPIXELIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15092A50)
#define UNITYENGINE_CUBEMAP_SETPIXELIMPL_OFFSET UNITYSDK_OFFSET(0x15092A40)
#define UNITYENGINE_CUBEMAP_SETPIXEL_1_OFFSET UNITYSDK_OFFSET(0x15092B20)
#define UNITYENGINE_CUBEMAP_SETPIXEL_OFFSET UNITYSDK_OFFSET(0x15092AA0)
#define UNITYENGINE_CUBEMAP_VALIDATEFORMAT_1_OFFSET UNITYSDK_OFFSET(0x15092670)
#define UNITYENGINE_CUBEMAP_VALIDATEFORMAT_OFFSET UNITYSDK_OFFSET(0x150922A0)
#define UNITYENGINE_CUBEMAP_VALIDATEISNOTCRUNCHED_OFFSET UNITYSDK_OFFSET(0x15092590)
#define UNITYENGINE_CUBEMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15092570)
#define UNITYENGINE_CUBEMAP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15092390)
#define UNITYENGINE_CUBEMAP__CTOR_3_OFFSET UNITYSDK_OFFSET(0x15092750)
#define UNITYENGINE_CUBEMAP__CTOR_4_OFFSET UNITYSDK_OFFSET(0x15092800)
#define UNITYENGINE_CUBEMAP__CTOR_5_OFFSET UNITYSDK_OFFSET(0x150929D0)
#define UNITYENGINE_CUBEMAP__CTOR_6_OFFSET UNITYSDK_OFFSET(0x15092A60)
#define UNITYENGINE_CUBEMAP__CTOR_7_OFFSET UNITYSDK_OFFSET(0x150927B0)
#define UNITYENGINE_CUBEMAP__CTOR_8_OFFSET UNITYSDK_OFFSET(0x15092C00)
#define UNITYENGINE_CUBEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15092370)

namespace UnityEngine
{
	inline static constexpr unsigned int Cubemap_TypeDefinitionIndex = 52828;

	class Cubemap : public ::UnityEngine::Texture
	{
	public:
		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Int32 A9319F94484B7320, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_OFFSET))(this, A3E33A54D93E6797, FE25F91B8C8E97FF, A9319F94484B7320, E2E29DFAED9C035E);
		}

		::System::Void _ctor_1(::System::Int32 A3E33A54D93E6797, ::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_1_OFFSET))(this, A3E33A54D93E6797, FE25F91B8C8E97FF, A9319F94484B7320);
		}

		::System::Void _ctor_2(::System::Int32 A3E33A54D93E6797, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320, ::System::IntPtr B34605C44070BCDB, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_2_OFFSET))(this, A3E33A54D93E6797, B8A7EBA3D5BFF566, A9319F94484B7320, B34605C44070BCDB, E2E29DFAED9C035E);
		}

		::System::Void _ctor_3(::System::Int32 A3E33A54D93E6797, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_3_OFFSET))(this, A3E33A54D93E6797, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_4(::System::Int32 A3E33A54D93E6797, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_4_OFFSET))(this, A3E33A54D93E6797, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		::System::Void _ctor_5(::System::Int32 A3E33A54D93E6797, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_5_OFFSET))(this, A3E33A54D93E6797, B8A7EBA3D5BFF566, E912A13BE8E00F67, E2E29DFAED9C035E);
		}

		::System::Void _ctor_6(::System::Int32 A3E33A54D93E6797, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_6_OFFSET))(this, A3E33A54D93E6797, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		::System::Void _ctor_7(::System::Int32 A3E33A54D93E6797, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_7_OFFSET))(this, A3E33A54D93E6797, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_8(::System::Int32 A3E33A54D93E6797, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP__CTOR_8_OFFSET))(this, A3E33A54D93E6797, B8A7EBA3D5BFF566, E912A13BE8E00F67);
		}

		::System::Boolean ValidateFormat(::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::TextureFormat, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_VALIDATEFORMAT_OFFSET))(this, FE25F91B8C8E97FF, A3E33A54D93E6797);
		}

		::System::Boolean ValidateFormat_1(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_VALIDATEFORMAT_1_OFFSET))(this, FE25F91B8C8E97FF, A3E33A54D93E6797);
		}

		::System::Void Apply(::System::Boolean A15C9E34E2D1BE37, ::System::Boolean F1631FBF4892CA55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_APPLY_OFFSET))(this, A15C9E34E2D1BE37, F1631FBF4892CA55);
		}

		::System::Void SetPixelImpl(::System::Int32 A2276350E3AA26F4, ::System::Int32 B232B7D7C5636964, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_SETPIXELIMPL_OFFSET))(this, A2276350E3AA26F4, B232B7D7C5636964, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, E82EDB15B6C516A7);
		}

		static ::System::Void Internal_Create(::UnityEngine::Cubemap* F55F3E36BAFF58B8, ::System::Int32 AD8D99D9F7B4078D, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::IntPtr B34605C44070BCDB)
		{
			return ((::System::Void(*)(::UnityEngine::Cubemap*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_INTERNAL_CREATE_OFFSET))(F55F3E36BAFF58B8, AD8D99D9F7B4078D, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13, B34605C44070BCDB);
		}

		::System::Void ApplyImpl(::System::Boolean A15C9E34E2D1BE37, ::System::Boolean F1631FBF4892CA55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_APPLYIMPL_OFFSET))(this, A15C9E34E2D1BE37, F1631FBF4892CA55);
		}

		static ::System::Void ValidateIsNotCrunched(::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_VALIDATEISNOTCRUNCHED_OFFSET))(A7D557BFE69CBB13);
		}

		::System::Void SetPixel(::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CubemapFace, ::System::Int32, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_SETPIXEL_OFFSET))(this, E33D51F6DC48CDCC, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, E82EDB15B6C516A7);
		}

		::System::Void SetPixelImpl_Injected(::System::Int32 A2276350E3AA26F4, ::System::Int32 B232B7D7C5636964, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_SETPIXELIMPL_INJECTED_OFFSET))(this, A2276350E3AA26F4, B232B7D7C5636964, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, E82EDB15B6C516A7);
		}

		::System::Boolean get_isReadable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_GET_ISREADABLE_OFFSET))(this);
		}

		static ::System::Boolean Internal_CreateImpl(::UnityEngine::Cubemap* F55F3E36BAFF58B8, ::System::Int32 AD8D99D9F7B4078D, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::IntPtr B34605C44070BCDB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Cubemap*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_INTERNAL_CREATEIMPL_OFFSET))(F55F3E36BAFF58B8, AD8D99D9F7B4078D, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13, B34605C44070BCDB);
		}

		::System::Void Apply_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_APPLY_1_OFFSET))(this);
		}

		::System::Void SetPixel_1(::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Int32 B232B7D7C5636964)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CubemapFace, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUBEMAP_SETPIXEL_1_OFFSET))(this, E33D51F6DC48CDCC, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, E82EDB15B6C516A7, B232B7D7C5636964);
		}
	};
}
