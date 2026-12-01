#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEANCICIOLK.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class JNHLIKJIBAF;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_REALTIMEQTESUBSYSTEM_DESTROYREALTIMEQTE_OFFSET UNITYSDK_OFFSET(0x134817E0)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_DESTROYTASK_OFFSET UNITYSDK_OFFSET(0x134812E0)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_GETTASKBYTAG_OFFSET UNITYSDK_OFFSET(0x134810B0)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0x13481400)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_ISTASKWORKING_OFFSET UNITYSDK_OFFSET(0x13481190)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13481410)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13481450)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x134814A0)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_STARTREALTIMEQTE_OFFSET UNITYSDK_OFFSET(0x13481690)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM_TICKTASK_OFFSET UNITYSDK_OFFSET(0x134811F0)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13481840)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13481830)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13481880)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13481910)
#define MOLEMOLE_REALTIMEQTESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x134819A0)

namespace MoleMole
{
	inline static constexpr unsigned int RealtimeQTESubSystem_TypeDefinitionIndex = 63351;

	class RealtimeQTESubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RealtimeQTESubSystem_TypeDefinitionIndex)->GetStaticField(0x10010);
		}
		::JNHLIKJIBAF* _curTask; // 0x10
		::System::Boolean IsBtnWorkable; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM__CCTOR_OFFSET))();
		}

		::JNHLIKJIBAF* GetTaskByTag(::System::String* tag)
		{
			return ((::JNHLIKJIBAF*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_GETTASKBYTAG_OFFSET))(this, tag);
		}

		::System::Boolean IsTaskWorking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_ISTASKWORKING_OFFSET))(this);
		}

		::System::Void TickTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_TICKTASK_OFFSET))(this);
		}

		::System::Void DestroyTask(::System::String* customTag)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_DESTROYTASK_OFFSET))(this, customTag);
		}

		::System::Boolean get_EnableUpdateWhenGamePause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void StartRealtimeQTE(::System::String* key, ::System::String* customTag, ::System::Action_1<::DEANCICIOLK>* OnQTEFinished, ::System::Int32 triggerEntityID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::DEANCICIOLK>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_STARTREALTIMEQTE_OFFSET))(this, key, customTag, OnQTEFinished, triggerEntityID);
		}

		::System::Void DestroyRealtimeQTE(::System::String* customTag)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM_DESTROYREALTIMEQTE_OFFSET))(this, customTag);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REALTIMEQTESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
