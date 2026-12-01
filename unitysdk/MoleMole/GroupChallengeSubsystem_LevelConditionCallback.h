#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1C2EC9E0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1C2ECA50)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1C2EC6E0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2EC6D0)

namespace MoleMole
{
	inline static constexpr unsigned int GroupChallengeSubsystem_LevelConditionCallback_TypeDefinitionIndex = 85059;

	class GroupChallengeSubsystem_LevelConditionCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* object, ::System::IntPtr method)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK__CTOR_OFFSET))(this, object, method);
		}

		::System::Void Invoke(::System::Int32 arg)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK_INVOKE_OFFSET))(this, arg);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 arg, ::System::AsyncCallback* callback, ::System::Object* object)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK_BEGININVOKE_OFFSET))(this, arg, callback, object);
		}

		::System::Void EndInvoke(::System::IAsyncResult* result)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_LEVELCONDITIONCALLBACK_ENDINVOKE_OFFSET))(this, result);
		}
	};
}
