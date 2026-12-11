#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/StackState.h"

namespace Proto { class Item; }

#define MIHOYO_HYG_VIRTUALSTACKBASE_DEALLOCATEFIRSTITEM_OFFSET UNITYSDK_OFFSET(0xB074030)
#define MIHOYO_HYG_VIRTUALSTACKBASE_GET_FIRSTITEM_OFFSET UNITYSDK_OFFSET(0xB074020)
#define MIHOYO_HYG_VIRTUALSTACKBASE_ISSINGLE_OFFSET UNITYSDK_OFFSET(0xB074190)
#define MIHOYO_HYG_VIRTUALSTACKBASE_SET_FIRSTITEM_OFFSET UNITYSDK_OFFSET(0xB073F60)
#define MIHOYO_HYG_VIRTUALSTACKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB073FC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VirtualStackBase_TypeDefinitionIndex = 6057;

	class VirtualStackBase : public ::System::Object
	{
	public:
		::Proto::Item* _firstItem; // 0x10
		::System::UInt64 StackGuid; // 0x18
		::miHoYo::HYG::StackState stackState; // 0x20
		::System::UInt32 ConfigId; // 0x24
		::System::Boolean isLock; // 0x28
		::System::Boolean isShowProtectedTag; // 0x29
		::System::Boolean isProtectedItem; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Int32 fakeCount; // 0x2C
		::System::Int32 Count; // 0x30
		::System::UInt32 trendValue; // 0x34

		::System::Void _ctor(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKBASE__CTOR_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void set_firstItem(::Proto::Item* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKBASE_SET_FIRSTITEM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Item* get_firstItem()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKBASE_GET_FIRSTITEM_OFFSET))(this);
		}

		::System::Void DeallocateFirstItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKBASE_DEALLOCATEFIRSTITEM_OFFSET))(this);
		}

		::System::Boolean IsSingle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKBASE_ISSINGLE_OFFSET))(this);
		}
	};
}
