#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/NPCCrowd/FrustumConditionData.h"

namespace NPCCrowd { class INPCCrowdFrustumObserverInterface; }
namespace NPCCrowd { class INPCCrowdFrustumPositionInterface; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x10811D10)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x10811DC0)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK_INVOKE_OFFSET UNITYSDK_OFFSET(0x10811840)
#define NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK__CTOR_OFFSET UNITYSDK_OFFSET(0x10811830)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdFrustumManager_NpcCrowdFrustumCheck_TypeDefinitionIndex = 78886;

	class NPCCrowdFrustumManager_NpcCrowdFrustumCheck : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* object, ::System::IntPtr method)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK__CTOR_OFFSET))(this, object, method);
		}

		::System::Void Invoke(::NPCCrowd::FrustumConditionData condition, ::System::Boolean outside, ::NPCCrowd::INPCCrowdFrustumObserverInterface* observer, ::NPCCrowd::INPCCrowdFrustumPositionInterface* target)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::FrustumConditionData, ::System::Boolean, ::NPCCrowd::INPCCrowdFrustumObserverInterface*, ::NPCCrowd::INPCCrowdFrustumPositionInterface*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK_INVOKE_OFFSET))(this, condition, outside, observer, target);
		}

		::System::IAsyncResult* BeginInvoke(::NPCCrowd::FrustumConditionData condition, ::System::Boolean outside, ::NPCCrowd::INPCCrowdFrustumObserverInterface* observer, ::NPCCrowd::INPCCrowdFrustumPositionInterface* target, ::System::AsyncCallback* callback, ::System::Object* object)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::NPCCrowd::FrustumConditionData, ::System::Boolean, ::NPCCrowd::INPCCrowdFrustumObserverInterface*, ::NPCCrowd::INPCCrowdFrustumPositionInterface*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK_BEGININVOKE_OFFSET))(this, condition, outside, observer, target, callback, object);
		}

		::System::Void EndInvoke(::System::IAsyncResult* result)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMMANAGER_NPCCROWDFRUSTUMCHECK_ENDINVOKE_OFFSET))(this, result);
		}
	};
}
