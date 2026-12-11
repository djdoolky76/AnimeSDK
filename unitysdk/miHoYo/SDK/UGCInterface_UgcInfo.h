#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_UGCINTERFACE_UGCINFO_TOQUERY_OFFSET UNITYSDK_OFFSET(0x8531650)
#define MIHOYO_SDK_UGCINTERFACE_UGCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8530BB0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int UGCInterface_UgcInfo_TypeDefinitionIndex = 46934;

	class UGCInterface_UgcInfo : public ::System::Object
	{
	public:
		::System::String* game; // 0x10
		::System::String* token_url; // 0x18
		::System::String* auth_appid; // 0x20
		::System::String* authkey_ver; // 0x28
		::System::String* lang; // 0x30
		::System::Int64 sign_type; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_UGCINFO__CTOR_OFFSET))(this);
		}

		::System::String* ToQuery(::System::String* B1B2E99FA7888048)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_UGCINFO_TOQUERY_OFFSET))(this, B1B2E99FA7888048);
		}
	};
}
