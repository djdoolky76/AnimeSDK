#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetPriority.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EffectBudgetCapOverride; }

#define MIHOYO_HYG_EFFECTBUDGETCONFIG_APPLYCAPOVERRIDE_OFFSET UNITYSDK_OFFSET(0xC3D0650)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xC3D0290)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_GETPERFSCORE_OFFSET UNITYSDK_OFFSET(0xC3CFF70)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0xC3D0010)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_GET_ISVISIBLESLOTUNLIMITED_OFFSET UNITYSDK_OFFSET(0xC3D0550)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3D0100)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_SANITIZENONNEGATIVE_OFFSET UNITYSDK_OFFSET(0xC3D10F0)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_SANITIZEPOSITIVE_OFFSET UNITYSDK_OFFSET(0xC3D0560)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG_SANITIZE_OFFSET UNITYSDK_OFFSET(0xC3D07E0)
#define MIHOYO_HYG_EFFECTBUDGETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D0460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBudgetConfig_TypeDefinitionIndex = 12704;

	class EffectBudgetConfig : public ::System::Object
	{
	public:
		::System::Single slotCount; // 0x10
		::System::Int32 hardMaxGroups; // 0x14
		::System::Single weightP0; // 0x18
		::System::Single weightP1; // 0x1C
		::System::Single weightP2; // 0x20
		::System::Single weightP3; // 0x24
		::System::Single attenRefDistance; // 0x28
		::System::Single hideLodDistance; // 0x2C
		::System::Int32 rankIntervalFrames; // 0x30
		::System::Single enterRangePadding; // 0x34
		::System::Single exitRangePadding; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::EffectBudgetCapOverride*>* capOverrides; // 0x40
		::System::Single slotStickScore; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single GetPerfScore()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_GETPERFSCORE_OFFSET))(this);
		}

		::System::Single GetWeight(::miHoYo::HYG::EffectBudgetPriority A299E782D6C666C7)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::EffectBudgetPriority))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_GETWEIGHT_OFFSET))(this, A299E782D6C666C7);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::EffectBudgetConfig* CreateDefault()
		{
			return ((::miHoYo::HYG::EffectBudgetConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_CREATEDEFAULT_OFFSET))();
		}

		::System::Boolean get_IsVisibleSlotUnlimited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_GET_ISVISIBLESLOTUNLIMITED_OFFSET))(this);
		}

		static ::System::Single SanitizePositive(::System::Single E195662459BB85EA, ::System::Single B3833554704017BC)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_SANITIZEPOSITIVE_OFFSET))(E195662459BB85EA, B3833554704017BC);
		}

		::System::Void ApplyCapOverride(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::EPlatformEnum B15092996BE14091)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_APPLYCAPOVERRIDE_OFFSET))(this, B7B1DD6A2D7BC6EC, B15092996BE14091);
		}

		::System::Void Sanitize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_SANITIZE_OFFSET))(this);
		}

		static ::System::Single SanitizeNonNegative(::System::Single E195662459BB85EA, ::System::Single B3833554704017BC)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EFFECTBUDGETCONFIG_SANITIZENONNEGATIVE_OFFSET))(E195662459BB85EA, B3833554704017BC);
		}
	};
}
