#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class SelectorCondition; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_SELECTORITEM_GET_EXCLUSIVECHECKED_OFFSET UNITYSDK_OFFSET(0xCDEB230)
#define MIHOYO_HYG_SELECTORITEM_GET_IGNORESELECT_OFFSET UNITYSDK_OFFSET(0xCDEB0B0)
#define MIHOYO_HYG_SELECTORITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDEB0C0)
#define MIHOYO_HYG_SELECTORITEM_RESET_OFFSET UNITYSDK_OFFSET(0xCDEB010)
#define MIHOYO_HYG_SELECTORITEM_SET_EXCLUSIVECHECKED_OFFSET UNITYSDK_OFFSET(0xCDEAFC0)
#define MIHOYO_HYG_SELECTORITEM_SET_IGNORESELECT_OFFSET UNITYSDK_OFFSET(0xCDEAFD0)
#define MIHOYO_HYG_SELECTORITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEAFE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SelectorItem_TypeDefinitionIndex = 16340;

	class SelectorItem : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* configVarWeight; // 0x10
		::miHoYo::HYG::SelectorCondition* conditionWrapper; // 0x18
		::System::UInt64 memoryKey; // 0x20
		::System::Boolean isExclusive; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single deltaWeight; // 0x2C
		::System::Int32 exclusivePossibility; // 0x30
		::System::Byte _padding1[0x4];
		::System::UInt64 id; // 0x38
		::System::Boolean _ExclusiveChecked_k__BackingField; // 0x40
		::System::Boolean record; // 0x41
		::System::Boolean _IgnoreSelect_k__BackingField; // 0x42
		::System::Boolean useConfigVarWeight; // 0x43
		::System::Single weight; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORITEM__CTOR_OFFSET))(this);
		}

		::System::Void set_ExclusiveChecked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORITEM_SET_EXCLUSIVECHECKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IgnoreSelect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORITEM_SET_IGNORESELECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORITEM_RESET_OFFSET))(this);
		}

		::System::Boolean get_IgnoreSelect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORITEM_GET_IGNORESELECT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_ExclusiveChecked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORITEM_GET_EXCLUSIVECHECKED_OFFSET))(this);
		}
	};
}
