#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/ContextAwareResult_StateFlags.h"
#include "unitysdk/System/Net/LazyAsyncResult.h"

namespace System { class AsyncCallback; }
namespace System { class Object; }
namespace System::Threading { class ExecutionContext; }

#define SYSTEM_NET_CONTEXTAWARERESULT_CAPTUREORCOMPLETE_OFFSET UNITYSDK_OFFSET(0x14B13C10)
#define SYSTEM_NET_CONTEXTAWARERESULT_CLEANUPINTERNAL_OFFSET UNITYSDK_OFFSET(0x14B14290)
#define SYSTEM_NET_CONTEXTAWARERESULT_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14B14210)
#define SYSTEM_NET_CONTEXTAWARERESULT_COMPLETECALLBACK_OFFSET UNITYSDK_OFFSET(0x14B14610)
#define SYSTEM_NET_CONTEXTAWARERESULT_COMPLETE_OFFSET UNITYSDK_OFFSET(0x14B143B0)
#define SYSTEM_NET_CONTEXTAWARERESULT_FINISHPOSTINGASYNCOP_OFFSET UNITYSDK_OFFSET(0x14AFEFE0)
#define SYSTEM_NET_CONTEXTAWARERESULT_SAFECAPTUREIDENTITY_OFFSET UNITYSDK_OFFSET(0x14B14200)
#define SYSTEM_NET_CONTEXTAWARERESULT_STARTPOSTINGASYNCOP_1_OFFSET UNITYSDK_OFFSET(0x14AFE8C0)
#define SYSTEM_NET_CONTEXTAWARERESULT_STARTPOSTINGASYNCOP_OFFSET UNITYSDK_OFFSET(0x14B142A0)
#define SYSTEM_NET_CONTEXTAWARERESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14B145C0)
#define SYSTEM_NET_CONTEXTAWARERESULT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14AFE880)
#define SYSTEM_NET_CONTEXTAWARERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x14B00160)

namespace System::Net
{
	inline static constexpr unsigned int ContextAwareResult_TypeDefinitionIndex = 50631;

	class ContextAwareResult : public ::System::Net::LazyAsyncResult
	{
	public:
		::System::Threading::ExecutionContext* _context; // 0x40
		::System::Object* _lock; // 0x48
		::System::Net::ContextAwareResult_StateFlags _flags; // 0x50

		::System::Void _ctor(::System::Object* A2213097E07AFC2F, ::System::Object* AB2D130E73CF8179, ::System::AsyncCallback* BA4261A684D5C364)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::AsyncCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT__CTOR_OFFSET))(this, A2213097E07AFC2F, AB2D130E73CF8179, BA4261A684D5C364);
		}

		::System::Void _ctor_1(::System::Boolean E96CC4F908FB3A45, ::System::Boolean E5DE8FEA1B3D2AD6, ::System::Boolean BF43CD44F8F9E1CD, ::System::Object* A2213097E07AFC2F, ::System::Object* AB2D130E73CF8179, ::System::AsyncCallback* BA4261A684D5C364)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Object*, ::System::Object*, ::System::AsyncCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT__CTOR_1_OFFSET))(this, E96CC4F908FB3A45, E5DE8FEA1B3D2AD6, BF43CD44F8F9E1CD, A2213097E07AFC2F, AB2D130E73CF8179, BA4261A684D5C364);
		}

		::System::Void _ctor_2(::System::Boolean E96CC4F908FB3A45, ::System::Boolean E5DE8FEA1B3D2AD6, ::System::Object* A2213097E07AFC2F, ::System::Object* AB2D130E73CF8179, ::System::AsyncCallback* BA4261A684D5C364)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Object*, ::System::Object*, ::System::AsyncCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT__CTOR_2_OFFSET))(this, E96CC4F908FB3A45, E5DE8FEA1B3D2AD6, A2213097E07AFC2F, AB2D130E73CF8179, BA4261A684D5C364);
		}

		::System::Boolean CaptureOrComplete(::System::Threading::ExecutionContext*& F646ACB0CE0F292B, ::System::Boolean F99CF6602256C0FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::ExecutionContext*&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_CAPTUREORCOMPLETE_OFFSET))(this, F646ACB0CE0F292B, F99CF6602256C0FF);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_CLEANUP_OFFSET))(this);
		}

		::System::Void SafeCaptureIdentity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_SAFECAPTUREIDENTITY_OFFSET))(this);
		}

		::System::Void CleanupInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_CLEANUPINTERNAL_OFFSET))(this);
		}

		::System::Object* StartPostingAsyncOp(::System::Boolean B8B83A3BF14820B3)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_STARTPOSTINGASYNCOP_OFFSET))(this, B8B83A3BF14820B3);
		}

		::System::Void Complete(::System::IntPtr B53BF20468396D76)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_COMPLETE_OFFSET))(this, B53BF20468396D76);
		}

		::System::Void CompleteCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_COMPLETECALLBACK_OFFSET))(this);
		}

		::System::Object* StartPostingAsyncOp_1()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_STARTPOSTINGASYNCOP_1_OFFSET))(this);
		}

		::System::Boolean FinishPostingAsyncOp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT_FINISHPOSTINGASYNCOP_OFFSET))(this);
		}
	};
}
