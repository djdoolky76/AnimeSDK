#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/SynchronizationContext.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class AutoResetEvent; }
namespace System::Threading { class SendOrPostCallback; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_BEGINMESSAGELOOP_OFFSET UNITYSDK_OFFSET(0xD588470)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET UNITYSDK_OFFSET(0xD588910)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_ENDMESSAGELOOP_OFFSET UNITYSDK_OFFSET(0xD588880)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_GET_OBJECTEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD588670)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_POST_OFFSET UNITYSDK_OFFSET(0xD5886F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_SEND_OFFSET UNITYSDK_OFFSET(0xD588690)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_SET_OBJECTEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD588680)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5883F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT__ENDMESSAGELOOP_B__9_0_OFFSET UNITYSDK_OFFSET(0xD588920)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int AsyncHelpers_ExclusiveSynchronizationContext_TypeDefinitionIndex = 40986;

	class AsyncHelpers_ExclusiveSynchronizationContext : public ::System::Threading::SynchronizationContext
	{
	public:
		::System::Exception* _ObjectException_k__BackingField; // 0x18
		::System::Threading::AutoResetEvent* pendingObjects; // 0x20
		::System::Collections::Generic::Queue_1<::System::Tuple_2<::System::Threading::SendOrPostCallback*, ::System::Object*>*>* objects; // 0x28
		::System::Boolean done; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Exception* get_ObjectException()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_GET_OBJECTEXCEPTION_OFFSET))(this);
		}

		::System::Void set_ObjectException(::System::Exception* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_SET_OBJECTEXCEPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Send(::System::Threading::SendOrPostCallback* AA42009FA25CF70C, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SendOrPostCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_SEND_OFFSET))(this, AA42009FA25CF70C, E4A1E691C4AF0F81);
		}

		::System::Void Post(::System::Threading::SendOrPostCallback* AA42009FA25CF70C, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SendOrPostCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_POST_OFFSET))(this, AA42009FA25CF70C, E4A1E691C4AF0F81);
		}

		::System::Void EndMessageLoop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_ENDMESSAGELOOP_OFFSET))(this);
		}

		::System::Void BeginMessageLoop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_BEGINMESSAGELOOP_OFFSET))(this);
		}

		::System::Threading::SynchronizationContext* CreateCopy()
		{
			return ((::System::Threading::SynchronizationContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET))(this);
		}

		::System::Void _EndMessageLoop_b__9_0(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_EXCLUSIVESYNCHRONIZATIONCONTEXT__ENDMESSAGELOOP_B__9_0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
