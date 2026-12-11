#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class VirtualStackBase; }

#define MIHOYO_HYG_STACKCHANGEDATA_SETADDSTACK_OFFSET UNITYSDK_OFFSET(0xA59D510)
#define MIHOYO_HYG_STACKCHANGEDATA_SETCHANGESTACKNUM_OFFSET UNITYSDK_OFFSET(0xA59D3F0)
#define MIHOYO_HYG_STACKCHANGEDATA_SETDELSTACK_OFFSET UNITYSDK_OFFSET(0xA59D2E0)
#define MIHOYO_HYG_STACKCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA59D620)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StackChangeData_TypeDefinitionIndex = 25432;

	class StackChangeData : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::VirtualStackBase*>* addStacks; // 0x10
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::VirtualStackBase*>* delStacks; // 0x18
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::VirtualStackBase*, ::System::Int32>* changeStacks; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STACKCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void SetDelStack(::miHoYo::HYG::VirtualStackBase* B8940521042FFDE7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VirtualStackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STACKCHANGEDATA_SETDELSTACK_OFFSET))(this, B8940521042FFDE7);
		}

		::System::Void SetChangeStackNum(::miHoYo::HYG::VirtualStackBase* B8940521042FFDE7, ::System::Int32 B22D6BEF4B634C03)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VirtualStackBase*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STACKCHANGEDATA_SETCHANGESTACKNUM_OFFSET))(this, B8940521042FFDE7, B22D6BEF4B634C03);
		}

		::System::Void SetAddStack(::miHoYo::HYG::VirtualStackBase* B8940521042FFDE7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VirtualStackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STACKCHANGEDATA_SETADDSTACK_OFFSET))(this, B8940521042FFDE7);
		}
	};
}
