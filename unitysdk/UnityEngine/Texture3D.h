#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/DefaultFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/TextureCreationFlags.h"
#include "unitysdk/UnityEngine/Texture.h"
#include "unitysdk/UnityEngine/TextureColorSpace.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_TEXTURE3D_APPLYIMPL_OFFSET UNITYSDK_OFFSET(0x1508CDC0)
#define UNITYENGINE_TEXTURE3D_APPLY_1_OFFSET UNITYSDK_OFFSET(0x1508D5A0)
#define UNITYENGINE_TEXTURE3D_APPLY_2_OFFSET UNITYSDK_OFFSET(0x1508D600)
#define UNITYENGINE_TEXTURE3D_APPLY_OFFSET UNITYSDK_OFFSET(0x1508D550)
#define UNITYENGINE_TEXTURE3D_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x1508D7B0)
#define UNITYENGINE_TEXTURE3D_INTERNAL_CREATEIMPL_OFFSET UNITYSDK_OFFSET(0x1508D170)
#define UNITYENGINE_TEXTURE3D_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x1508D020)
#define UNITYENGINE_TEXTURE3D_SETPIXELDATAIMPL_OFFSET UNITYSDK_OFFSET(0x1508D7A0)
#define UNITYENGINE_TEXTURE3D_SETPIXELIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1508D0B0)
#define UNITYENGINE_TEXTURE3D_SETPIXELIMPL_OFFSET UNITYSDK_OFFSET(0x1508CE60)
#define UNITYENGINE_TEXTURE3D_SETPIXELS_1_OFFSET UNITYSDK_OFFSET(0x1508D540)
#define UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET UNITYSDK_OFFSET(0x1508CDD0)
#define UNITYENGINE_TEXTURE3D_SETPIXEL_1_OFFSET UNITYSDK_OFFSET(0x1508D3F0)
#define UNITYENGINE_TEXTURE3D_SETPIXEL_OFFSET UNITYSDK_OFFSET(0x1508CDE0)
#define UNITYENGINE_TEXTURE3D_VALIDATEISNOTCRUNCHED_OFFSET UNITYSDK_OFFSET(0x1508CE70)
#define UNITYENGINE_TEXTURE3D__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1508D0C0)
#define UNITYENGINE_TEXTURE3D__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1508D180)
#define UNITYENGINE_TEXTURE3D__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1508D140)
#define UNITYENGINE_TEXTURE3D__CTOR_4_OFFSET UNITYSDK_OFFSET(0x1508D4B0)
#define UNITYENGINE_TEXTURE3D__CTOR_5_OFFSET UNITYSDK_OFFSET(0x1508D650)
#define UNITYENGINE_TEXTURE3D__CTOR_6_OFFSET UNITYSDK_OFFSET(0x1508D6B0)
#define UNITYENGINE_TEXTURE3D__CTOR_7_OFFSET UNITYSDK_OFFSET(0x1508D210)
#define UNITYENGINE_TEXTURE3D__CTOR_8_OFFSET UNITYSDK_OFFSET(0x1508D720)
#define UNITYENGINE_TEXTURE3D__CTOR_9_OFFSET UNITYSDK_OFFSET(0x1508D470)
#define UNITYENGINE_TEXTURE3D__CTOR_OFFSET UNITYSDK_OFFSET(0x1508CEC0)

namespace UnityEngine
{
	inline static constexpr unsigned int Texture3D_TypeDefinitionIndex = 52795;

	class Texture3D : public ::UnityEngine::Texture
	{
	public:
		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		::System::Void _ctor_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_1_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, E912A13BE8E00F67);
		}

		::System::Void _ctor_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_2_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, E912A13BE8E00F67, E2E29DFAED9C035E);
		}

		::System::Void _ctor_3(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_3_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, A9319F94484B7320);
		}

		::System::Void _ctor_4(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67, ::System::IntPtr B34605C44070BCDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_4_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, E912A13BE8E00F67, B34605C44070BCDB);
		}

		::System::Void _ctor_5(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_5_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		::System::Void _ctor_6(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_6_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_7(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320, ::System::IntPtr B34605C44070BCDB, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_7_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, A9319F94484B7320, B34605C44070BCDB, E2E29DFAED9C035E);
		}

		::System::Void _ctor_8(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_8_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_9(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320, ::System::IntPtr B34605C44070BCDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D__CTOR_9_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, A9319F94484B7320, B34605C44070BCDB);
		}

		::System::Void ApplyImpl(::System::Boolean A15C9E34E2D1BE37, ::System::Boolean F1631FBF4892CA55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_APPLYIMPL_OFFSET))(this, A15C9E34E2D1BE37, F1631FBF4892CA55);
		}

		::System::Void SetPixels(::Il2CppArray<::UnityEngine::Color>* F9854C9EC14173F7, ::System::Int32 E75AC99F6C3A48E5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET))(this, F9854C9EC14173F7, E75AC99F6C3A48E5);
		}

		::System::Void SetPixel(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 AD411FDC6890B367, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_SETPIXEL_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, E82EDB15B6C516A7);
		}

		static ::System::Void ValidateIsNotCrunched(::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_VALIDATEISNOTCRUNCHED_OFFSET))(A7D557BFE69CBB13);
		}

		::System::Void SetPixelImpl(::System::Int32 B232B7D7C5636964, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 AD411FDC6890B367, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_SETPIXELIMPL_OFFSET))(this, B232B7D7C5636964, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, E82EDB15B6C516A7);
		}

		static ::System::Void Internal_Create(::UnityEngine::Texture3D* F55F3E36BAFF58B8, ::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911, ::System::Int32 AA42009FA25CF70C, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::IntPtr B34605C44070BCDB)
		{
			return ((::System::Void(*)(::UnityEngine::Texture3D*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_INTERNAL_CREATE_OFFSET))(F55F3E36BAFF58B8, FA30CB9475971A48, A9F7604FD12BE911, AA42009FA25CF70C, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13, B34605C44070BCDB);
		}

		::System::Void SetPixel_1(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 AD411FDC6890B367, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Int32 F8D3A41A1B105795)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_SETPIXEL_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, E82EDB15B6C516A7, F8D3A41A1B105795);
		}

		static ::System::Boolean Internal_CreateImpl(::UnityEngine::Texture3D* F55F3E36BAFF58B8, ::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911, ::System::Int32 AA42009FA25CF70C, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::IntPtr B34605C44070BCDB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Texture3D*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_INTERNAL_CREATEIMPL_OFFSET))(F55F3E36BAFF58B8, FA30CB9475971A48, A9F7604FD12BE911, AA42009FA25CF70C, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13, B34605C44070BCDB);
		}

		::System::Void SetPixels_1(::Il2CppArray<::UnityEngine::Color>* F9854C9EC14173F7)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_SETPIXELS_1_OFFSET))(this, F9854C9EC14173F7);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_APPLY_OFFSET))(this);
		}

		::System::Void Apply_1(::System::Boolean A15C9E34E2D1BE37, ::System::Boolean F1631FBF4892CA55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_APPLY_1_OFFSET))(this, A15C9E34E2D1BE37, F1631FBF4892CA55);
		}

		::System::Void Apply_2(::System::Boolean A15C9E34E2D1BE37)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_APPLY_2_OFFSET))(this, A15C9E34E2D1BE37);
		}

		::System::Void SetPixelImpl_Injected(::System::Int32 B232B7D7C5636964, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 AD411FDC6890B367, ::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_SETPIXELIMPL_INJECTED_OFFSET))(this, B232B7D7C5636964, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, E82EDB15B6C516A7);
		}

		::System::Boolean SetPixelDataImpl(::System::IntPtr AB86B43DFE29D347, ::System::Int32 F8D3A41A1B105795, ::System::Int32 A478C64C439E1B82, ::System::Int32 AC71111F26AFA834, ::System::Int32 FAD1C3D7C10825B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_SETPIXELDATAIMPL_OFFSET))(this, AB86B43DFE29D347, F8D3A41A1B105795, A478C64C439E1B82, AC71111F26AFA834, FAD1C3D7C10825B0);
		}

		::System::Boolean get_isReadable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE3D_GET_ISREADABLE_OFFSET))(this);
		}
	};
}
