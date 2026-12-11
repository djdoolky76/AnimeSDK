#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/DefaultFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/TextureCreationFlags.h"
#include "unitysdk/UnityEngine/Texture.h"
#include "unitysdk/UnityEngine/TextureColorSpace.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/TextureArrayVTStreamingInfo.h"

#define UNITYENGINE_TEXTURE2DARRAY_GETINVALIDVTS_OFFSET UNITYSDK_OFFSET(0x15093BA0)
#define UNITYENGINE_TEXTURE2DARRAY_GETREGISTEREDVTS_OFFSET UNITYSDK_OFFSET(0x15093960)
#define UNITYENGINE_TEXTURE2DARRAY_GETVTACTIVELOADCOUNT_OFFSET UNITYSDK_OFFSET(0x15093EF0)
#define UNITYENGINE_TEXTURE2DARRAY_GETVTACTIVESHRINKCOUNT_OFFSET UNITYSDK_OFFSET(0x15093BB0)
#define UNITYENGINE_TEXTURE2DARRAY_GETVTACTIVEUPLOADCOUNT_OFFSET UNITYSDK_OFFSET(0x15093E50)
#define UNITYENGINE_TEXTURE2DARRAY_GETVTREGISTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0x15093E40)
#define UNITYENGINE_TEXTURE2DARRAY_GETVTSTREAMINGINFO_INJECTED_OFFSET UNITYSDK_OFFSET(0x150936F0)
#define UNITYENGINE_TEXTURE2DARRAY_GETVTSTREAMINGINFO_OFFSET UNITYSDK_OFFSET(0x150936C0)
#define UNITYENGINE_TEXTURE2DARRAY_GET_ALLSLICES_OFFSET UNITYSDK_OFFSET(0x15094180)
#define UNITYENGINE_TEXTURE2DARRAY_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x15093F90)
#define UNITYENGINE_TEXTURE2DARRAY_INTERNAL_CREATEIMPL_OFFSET UNITYSDK_OFFSET(0x150936B0)
#define UNITYENGINE_TEXTURE2DARRAY_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x150935F0)
#define UNITYENGINE_TEXTURE2DARRAY_VALIDATEFORMAT_1_OFFSET UNITYSDK_OFFSET(0x15093D70)
#define UNITYENGINE_TEXTURE2DARRAY_VALIDATEFORMAT_OFFSET UNITYSDK_OFFSET(0x15093C40)
#define UNITYENGINE_TEXTURE2DARRAY_VALIDATEISNOTCRUNCHED_OFFSET UNITYSDK_OFFSET(0x15093580)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15093970)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15093BC0)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_3_OFFSET UNITYSDK_OFFSET(0x15093CF0)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_4_OFFSET UNITYSDK_OFFSET(0x15093740)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_5_OFFSET UNITYSDK_OFFSET(0x15093E60)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_6_OFFSET UNITYSDK_OFFSET(0x15093F00)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_7_OFFSET UNITYSDK_OFFSET(0x15093FA0)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_8_OFFSET UNITYSDK_OFFSET(0x150939E0)
#define UNITYENGINE_TEXTURE2DARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x15093700)

namespace UnityEngine
{
	inline static constexpr unsigned int Texture2DArray_TypeDefinitionIndex = 52841;

	class Texture2DArray : public ::UnityEngine::Texture
	{
	public:
		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320, ::System::Boolean A90F66E83271CB46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, A9319F94484B7320, A90F66E83271CB46);
		}

		::System::Void _ctor_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_1_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_2_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, E912A13BE8E00F67);
		}

		::System::Void _ctor_3(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_3_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13);
		}

		::System::Void _ctor_4(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Int32 A9319F94484B7320, ::System::Boolean A90F66E83271CB46, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_4_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, A9319F94484B7320, A90F66E83271CB46, E2E29DFAED9C035E);
		}

		::System::Void _ctor_5(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67, ::System::Boolean A90F66E83271CB46, ::System::Boolean E2E29DFAED9C035E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_5_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, E912A13BE8E00F67, A90F66E83271CB46, E2E29DFAED9C035E);
		}

		::System::Void _ctor_6(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::TextureFormat B8A7EBA3D5BFF566, ::System::Boolean E912A13BE8E00F67, ::System::Boolean A90F66E83271CB46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_6_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, B8A7EBA3D5BFF566, E912A13BE8E00F67, A90F66E83271CB46);
		}

		::System::Void _ctor_7(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::DefaultFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_7_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		::System::Void _ctor_8(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13, ::System::Int32 A9319F94484B7320)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY__CTOR_8_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, A7D557BFE69CBB13, A9319F94484B7320);
		}

		static ::System::Void ValidateIsNotCrunched(::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_VALIDATEISNOTCRUNCHED_OFFSET))(A7D557BFE69CBB13);
		}

		static ::System::Void Internal_Create(::UnityEngine::Texture2DArray* F55F3E36BAFF58B8, ::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911, ::System::Int32 AA42009FA25CF70C, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2DArray*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_INTERNAL_CREATE_OFFSET))(F55F3E36BAFF58B8, FA30CB9475971A48, A9F7604FD12BE911, AA42009FA25CF70C, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13);
		}

		static ::UnityEngine::TextureArrayVTStreamingInfo GetVTStreamingInfo(::System::Int32 AB72DF20C32FC406)
		{
			return ((::UnityEngine::TextureArrayVTStreamingInfo(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETVTSTREAMINGINFO_OFFSET))(AB72DF20C32FC406);
		}

		static ::Il2CppArray<::UnityEngine::Texture2DArray*>* GetRegisteredVTs()
		{
			return ((::Il2CppArray<::UnityEngine::Texture2DArray*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETREGISTEREDVTS_OFFSET))();
		}

		static ::System::Void GetVTStreamingInfo_Injected(::System::Int32 AB72DF20C32FC406, ::UnityEngine::TextureArrayVTStreamingInfo& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::TextureArrayVTStreamingInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETVTSTREAMINGINFO_INJECTED_OFFSET))(AB72DF20C32FC406, B8B007D6F7F41854);
		}

		static ::System::Boolean Internal_CreateImpl(::UnityEngine::Texture2DArray* F55F3E36BAFF58B8, ::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911, ::System::Int32 AA42009FA25CF70C, ::System::Int32 A9319F94484B7320, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::TextureColorSpace A8268DCB59E325DF, ::UnityEngine::Experimental::Rendering::TextureCreationFlags A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::UnityEngine::Texture2DArray*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::TextureColorSpace, ::UnityEngine::Experimental::Rendering::TextureCreationFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_INTERNAL_CREATEIMPL_OFFSET))(F55F3E36BAFF58B8, FA30CB9475971A48, A9F7604FD12BE911, AA42009FA25CF70C, A9319F94484B7320, FE25F91B8C8E97FF, A8268DCB59E325DF, A7D557BFE69CBB13);
		}

		static ::Il2CppArray<::UnityEngine::TextureArrayVTStreamingInfo>* GetInvalidVTs()
		{
			return ((::Il2CppArray<::UnityEngine::TextureArrayVTStreamingInfo>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETINVALIDVTS_OFFSET))();
		}

		static ::System::Int32 GetVTActiveShrinkCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETVTACTIVESHRINKCOUNT_OFFSET))();
		}

		::System::Boolean ValidateFormat(::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_VALIDATEFORMAT_OFFSET))(this, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Boolean ValidateFormat_1(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_VALIDATEFORMAT_1_OFFSET))(this, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::System::Int32 GetVTRegisteredCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETVTREGISTEREDCOUNT_OFFSET))();
		}

		static ::System::Int32 GetVTActiveUploadCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETVTACTIVEUPLOADCOUNT_OFFSET))();
		}

		static ::System::Int32 GetVTActiveLoadCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GETVTACTIVELOADCOUNT_OFFSET))();
		}

		::System::Boolean get_isReadable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GET_ISREADABLE_OFFSET))(this);
		}

		static ::System::Int32 get_allSlices()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTURE2DARRAY_GET_ALLSLICES_OFFSET))();
		}
	};
}
