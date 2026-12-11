#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class SendOrPostCallback; }
namespace System::Threading { class SynchronizationContext; }

#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_CREATEOPERATION_OFFSET UNITYSDK_OFFSET(0x14667A80)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_FINALIZE_OFFSET UNITYSDK_OFFSET(0x14667A00)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_GET_SYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x14667910)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_GET_USERSUPPLIEDSTATE_OFFSET UNITYSDK_OFFSET(0x14667AF0)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_OPERATIONCOMPLETEDCORE_OFFSET UNITYSDK_OFFSET(0x146676E0)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_OPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x146677A0)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_POSTCORE_OFFSET UNITYSDK_OFFSET(0x14667480)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_POSTOPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14667920)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_POST_OFFSET UNITYSDK_OFFSET(0x14667470)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_VERIFYDELEGATENOTNULL_OFFSET UNITYSDK_OFFSET(0x146675C0)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION_VERIFYNOTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14667670)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146678D0)
#define SYSTEM_COMPONENTMODEL_ASYNCOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14667640)

namespace System::ComponentModel
{
	inline static constexpr unsigned int AsyncOperation_TypeDefinitionIndex = 49780;

	class AsyncOperation : public ::System::Object
	{
	public:
		::System::Threading::SynchronizationContext* _syncContext; // 0x10
		::System::Object* _userSuppliedState; // 0x18
		::System::Boolean _alreadyCompleted; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Object* A37EA42907ACF0F6, ::System::Threading::SynchronizationContext* AAA5DB45C72EF4EE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Threading::SynchronizationContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION__CTOR_1_OFFSET))(this, A37EA42907ACF0F6, AAA5DB45C72EF4EE);
		}

		::System::Void Post(::System::Threading::SendOrPostCallback* AA42009FA25CF70C, ::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SendOrPostCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_POST_OFFSET))(this, AA42009FA25CF70C, EE977A3E50412A09);
		}

		::System::Void VerifyDelegateNotNull(::System::Threading::SendOrPostCallback* AA42009FA25CF70C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SendOrPostCallback*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_VERIFYDELEGATENOTNULL_OFFSET))(this, AA42009FA25CF70C);
		}

		::System::Void VerifyNotCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_VERIFYNOTCOMPLETED_OFFSET))(this);
		}

		::System::Void OperationCompletedCore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_OPERATIONCOMPLETEDCORE_OFFSET))(this);
		}

		::System::Void OperationCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_OPERATIONCOMPLETED_OFFSET))(this);
		}

		::System::Void PostCore(::System::Threading::SendOrPostCallback* AA42009FA25CF70C, ::System::Object* EE977A3E50412A09, ::System::Boolean B42406B299177BC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SendOrPostCallback*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_POSTCORE_OFFSET))(this, AA42009FA25CF70C, EE977A3E50412A09, B42406B299177BC8);
		}

		::System::Threading::SynchronizationContext* get_SynchronizationContext()
		{
			return ((::System::Threading::SynchronizationContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_GET_SYNCHRONIZATIONCONTEXT_OFFSET))(this);
		}

		::System::Void PostOperationCompleted(::System::Threading::SendOrPostCallback* AA42009FA25CF70C, ::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SendOrPostCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_POSTOPERATIONCOMPLETED_OFFSET))(this, AA42009FA25CF70C, EE977A3E50412A09);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_FINALIZE_OFFSET))(this);
		}

		static ::System::ComponentModel::AsyncOperation* CreateOperation(::System::Object* A37EA42907ACF0F6, ::System::Threading::SynchronizationContext* AAA5DB45C72EF4EE)
		{
			return ((::System::ComponentModel::AsyncOperation*(*)(::System::Object*, ::System::Threading::SynchronizationContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_CREATEOPERATION_OFFSET))(A37EA42907ACF0F6, AAA5DB45C72EF4EE);
		}

		::System::Object* get_UserSuppliedState()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ASYNCOPERATION_GET_USERSUPPLIEDSTATE_OFFSET))(this);
		}
	};
}
