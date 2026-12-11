#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8650E10)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8650F60)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8650FA0)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x8650F70)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8650E00)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5__CTOR_OFFSET UNITYSDK_OFFSET(0x8650C70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetActorPosAndLerpRot__LerpRotateCoroutine_d__5_TypeDefinitionIndex = 300;

	class SetActorPosAndLerpRot__LerpRotateCoroutine_d__5 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::System::Action* onFinished; // 0x18
		::UnityEngine::Quaternion endRot; // 0x20
		::System::Single duration; // 0x30
		::System::Int32 __1__state; // 0x34
		::System::Single _elapsed_5__2; // 0x38
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity actor; // 0x40
		::UnityEngine::Quaternion beginRot; // 0x50

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT__LERPROTATECOROUTINE_D__5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
