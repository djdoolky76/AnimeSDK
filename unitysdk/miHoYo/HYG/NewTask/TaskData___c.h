#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_4.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::NewTask { class PhoneCallEffect; }

#define MIHOYO_HYG_NEWTASK_TASKDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA491B80)
#define MIHOYO_HYG_NEWTASK_TASKDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA491BA0)
#define MIHOYO_HYG_NEWTASK_TASKDATA___C__REFRESHONGOINGTASKCLIENTEFFECT_B__122_0_OFFSET UNITYSDK_OFFSET(0xA491BB0)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskData___c_TypeDefinitionIndex = 25015;

	class TaskData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TaskData___c_TypeDefinitionIndex)->GetStaticField(0xA390, 2);
		}
		static ::System::Comparison_1<::System::ValueTuple_4<::miHoYo::HYG::NewTask::PhoneCallEffect*, ::System::Int64, ::System::Int32, ::System::UInt32>>** StaticGet___9__122_0()
		{
			return (::System::Comparison_1<::System::ValueTuple_4<::miHoYo::HYG::NewTask::PhoneCallEffect*, ::System::Int64, ::System::Int32, ::System::UInt32>>**)Il2CppClass::FromTypeDefinitionIndex(TaskData___c_TypeDefinitionIndex)->GetStaticField(0xA398, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshOngoingTaskClientEffect_b__122_0(::System::ValueTuple_4<::miHoYo::HYG::NewTask::PhoneCallEffect*, ::System::Int64, ::System::Int32, ::System::UInt32> BF834F5665C88EA2, ::System::ValueTuple_4<::miHoYo::HYG::NewTask::PhoneCallEffect*, ::System::Int64, ::System::Int32, ::System::UInt32> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_4<::miHoYo::HYG::NewTask::PhoneCallEffect*, ::System::Int64, ::System::Int32, ::System::UInt32>, ::System::ValueTuple_4<::miHoYo::HYG::NewTask::PhoneCallEffect*, ::System::Int64, ::System::Int32, ::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKDATA___C__REFRESHONGOINGTASKCLIENTEFFECT_B__122_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
