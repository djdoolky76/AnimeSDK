#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Timeline { class TimelineAsset; }

#define UNITYENGINE_TIMELINE_TIMELINEUNDO_GET_UNDOENABLED_OFFSET UNITYSDK_OFFSET(0x15007800)
#define UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHDESTROYUNDO_OFFSET UNITYSDK_OFFSET(0x14FDA850)
#define UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHUNDO_1_OFFSET UNITYSDK_OFFSET(0x15007860)
#define UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHUNDO_OFFSET UNITYSDK_OFFSET(0x150077F0)
#define UNITYENGINE_TIMELINE_TIMELINEUNDO_REGISTERCREATEDOBJECTUNDO_OFFSET UNITYSDK_OFFSET(0x15007810)
#define UNITYENGINE_TIMELINE_TIMELINEUNDO_UNDONAME_OFFSET UNITYSDK_OFFSET(0x15007820)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimelineUndo_TypeDefinitionIndex = 59239;

	class TimelineUndo : public ::System::Object
	{
	public:
		static ::System::Void PushDestroyUndo(::UnityEngine::Timeline::TimelineAsset* E0AD141993B5C6FE, ::UnityEngine::Object* A7AEBF3C502CDB02, ::UnityEngine::Object* E8B0CA2B6DC65A64)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHDESTROYUNDO_OFFSET))(E0AD141993B5C6FE, A7AEBF3C502CDB02, E8B0CA2B6DC65A64);
		}

		static ::System::Void PushUndo(::Il2CppArray<::UnityEngine::Object*>* B83F424577AA7BB0, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHUNDO_OFFSET))(B83F424577AA7BB0, AB15D141AA907F63);
		}

		static ::System::Boolean get_undoEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEUNDO_GET_UNDOENABLED_OFFSET))();
		}

		static ::System::Void RegisterCreatedObjectUndo(::UnityEngine::Object* EA773AB9C3E36406, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEUNDO_REGISTERCREATEDOBJECTUNDO_OFFSET))(EA773AB9C3E36406, AB15D141AA907F63);
		}

		static ::System::String* UndoName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEUNDO_UNDONAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void PushUndo_1(::UnityEngine::Object* A7AEBF3C502CDB02, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHUNDO_1_OFFSET))(A7AEBF3C502CDB02, AB15D141AA907F63);
		}
	};
}
