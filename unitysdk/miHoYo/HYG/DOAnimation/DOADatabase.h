#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOADATABASE_DUPLICATE_OFFSET UNITYSDK_OFFSET(0xD433850)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE_GETFILEPATH_OFFSET UNITYSDK_OFFSET(0xD4339F0)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE_INIT_OFFSET UNITYSDK_OFFSET(0xD433900)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE_REFRESHCACHE_OFFSET UNITYSDK_OFFSET(0xD4337B0)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE_REFRESH_OFFSET UNITYSDK_OFFSET(0xD433710)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE_REMOVE_OFFSET UNITYSDK_OFFSET(0xD433A90)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE_SAVELOOKUP_OFFSET UNITYSDK_OFFSET(0xD433670)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE_SAVE_OFFSET UNITYSDK_OFFSET(0xD433B40)
#define MIHOYO_HYG_DOANIMATION_DOADATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD433B30)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOADatabase_TypeDefinitionIndex = 18493;

	class DOADatabase : public ::System::Object
	{
	public:
		::System::String* configRootPath; // 0x10
		::System::String* configLookupPath; // 0x18
		::System::String* name; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE__CTOR_OFFSET))(this);
		}

		::System::Void SaveLookup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_SAVELOOKUP_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_REFRESH_OFFSET))(this);
		}

		::System::Void RefreshCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_REFRESHCACHE_OFFSET))(this);
		}

		::System::String* Duplicate(::System::UInt64 A4976DFCF4542F84, ::System::String* B55C27BCB67E7C85)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_DUPLICATE_OFFSET))(this, A4976DFCF4542F84, B55C27BCB67E7C85);
		}

		::System::Void Init(::System::String* FE3A9E4C0384ADDA, ::System::String* BC540AF61DCC47B7, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271, ::System::String* F239558CACF6A398, ::Newtonsoft::Json::JsonSerializerSettings* E8159101F3389363)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Newtonsoft::Json::JsonSerializerSettings*, ::System::String*, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_INIT_OFFSET))(this, FE3A9E4C0384ADDA, BC540AF61DCC47B7, A2EE92131F221271, F239558CACF6A398, E8159101F3389363);
		}

		::System::String* GetFilePath(::System::UInt64 A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_GETFILEPATH_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void Remove(::System::UInt64 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_REMOVE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void Save(::System::UInt64 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASE_SAVE_OFFSET))(this, A4976DFCF4542F84);
		}
	};
}
