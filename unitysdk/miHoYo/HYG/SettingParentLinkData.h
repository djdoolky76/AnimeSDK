#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class ParentValueMatcher; }

#define MIHOYO_HYG_SETTINGPARENTLINKDATA_GET_HASPARENT_OFFSET UNITYSDK_OFFSET(0xAE47630)
#define MIHOYO_HYG_SETTINGPARENTLINKDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE47640)
#define MIHOYO_HYG_SETTINGPARENTLINKDATA_MATCHPARENTVALUE_OFFSET UNITYSDK_OFFSET(0xAE47560)
#define MIHOYO_HYG_SETTINGPARENTLINKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE47550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingParentLinkData_TypeDefinitionIndex = 5424;

	class SettingParentLinkData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ESettingEntryType parentEntryType; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::ParentValueMatcher* matcher; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGPARENTLINKDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean MatchParentValue(::System::Object* F16C8894A4F6894B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGPARENTLINKDATA_MATCHPARENTVALUE_OFFSET))(this, F16C8894A4F6894B);
		}

		::System::Boolean get_HasParent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGPARENTLINKDATA_GET_HASPARENT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGPARENTLINKDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
