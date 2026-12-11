#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER_CREATEMSGLOOPER_OFFSET UNITYSDK_OFFSET(0x8427A60)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x842BA70)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER_UPDATE_OFFSET UNITYSDK_OFFSET(0x8428E70)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER__CTOR_OFFSET UNITYSDK_OFFSET(0x842BB10)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderInterface_SophonMsgLooper_TypeDefinitionIndex = 46359;

	class DownloaderInterface_SophonMsgLooper : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MiHoYo::Sophon::DownloaderInterface_SophonMsgLooper** StaticGet_sm_instance()
		{
			return (::MiHoYo::Sophon::DownloaderInterface_SophonMsgLooper**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_SophonMsgLooper_TypeDefinitionIndex)->GetStaticField(0x4EF0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER__CTOR_OFFSET))(this);
		}

		static ::MiHoYo::Sophon::DownloaderInterface_SophonMsgLooper* CreateMsgLooper()
		{
			return ((::MiHoYo::Sophon::DownloaderInterface_SophonMsgLooper*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER_CREATEMSGLOOPER_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONMSGLOOPER_ONDESTROY_OFFSET))(this);
		}
	};
}
