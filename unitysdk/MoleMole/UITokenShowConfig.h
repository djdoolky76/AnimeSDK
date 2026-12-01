#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFNLMOMJCCJ.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UITOKENSHOWCONFIG_GET_CUSTOMITEMPACKAGETYPE_OFFSET UNITYSDK_OFFSET(0x172DF970)
#define MOLEMOLE_UITOKENSHOWCONFIG_GET_USECUSTOMITEMPACKAGETYPE_OFFSET UNITYSDK_OFFSET(0x172DF920)
#define MOLEMOLE_UITOKENSHOWCONFIG_LAAJIEGEECJ_OFFSET UNITYSDK_OFFSET(0x172AB270)
#define MOLEMOLE_UITOKENSHOWCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x172AB250)

namespace MoleMole
{
	inline static constexpr unsigned int UITokenShowConfig_TypeDefinitionIndex = 69639;

	class UITokenShowConfig : public ::System::Object
	{
	public:
		// static const ::System::Int32 NoLimitCount = -0x1; // 0x0
		::System::Int32 TokenItemID; // 0x10
		::System::Boolean HideAddIcon; // 0x14
		::System::Boolean EnableClickInLevel; // 0x15
		::System::Byte _padding0[0x2];
		::System::Int32 LimitCount; // 0x18
		::System::Boolean PadZero; // 0x1C
		::System::Byte _padding1[0x3];
		::IFNLMOMJCCJ m_customItemPackageType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOKENSHOWCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_UseCustomItemPackageType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOKENSHOWCONFIG_GET_USECUSTOMITEMPACKAGETYPE_OFFSET))(this);
		}

		::IFNLMOMJCCJ get_CustomItemPackageType()
		{
			return ((::IFNLMOMJCCJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOKENSHOWCONFIG_GET_CUSTOMITEMPACKAGETYPE_OFFSET))(this);
		}

		::MoleMole::UITokenShowConfig* LAAJIEGEECJ(::IFNLMOMJCCJ EDLHIBBHHIK)
		{
			return ((::MoleMole::UITokenShowConfig*(*)(::PVOID, ::IFNLMOMJCCJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOKENSHOWCONFIG_LAAJIEGEECJ_OFFSET))(this, EDLHIBBHHIK);
		}
	};
}
