#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_PSOCOLLECTION_ADD_ONCAPTUREWRITTEN_OFFSET UNITYSDK_OFFSET(0x15085290)
#define UNITYENGINE_PSOCOLLECTION_DISPATCHWARMUP_OFFSET UNITYSDK_OFFSET(0x15085340)
#define UNITYENGINE_PSOCOLLECTION_ENQUEUEALLWARMUP_OFFSET UNITYSDK_OFFSET(0x15085360)
#define UNITYENGINE_PSOCOLLECTION_ENQUEUEWARMUP_OFFSET UNITYSDK_OFFSET(0x15085270)
#define UNITYENGINE_PSOCOLLECTION_GETCAPTUREFORMATVERSION_OFFSET UNITYSDK_OFFSET(0x15085350)
#define UNITYENGINE_PSOCOLLECTION_GETSHADERS_OFFSET UNITYSDK_OFFSET(0x150853E0)
#define UNITYENGINE_PSOCOLLECTION_GET_ISWARMUPDONE_OFFSET UNITYSDK_OFFSET(0x15085250)
#define UNITYENGINE_PSOCOLLECTION_GET_PIPELINECOUNT_OFFSET UNITYSDK_OFFSET(0x15085280)
#define UNITYENGINE_PSOCOLLECTION_GET_WARMUPENABLED_OFFSET UNITYSDK_OFFSET(0x15085410)
#define UNITYENGINE_PSOCOLLECTION_GET_WARMUPREMAININGCOUNT_OFFSET UNITYSDK_OFFSET(0x15085310)
#define UNITYENGINE_PSOCOLLECTION_GET_WARMUPTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x150853F0)
#define UNITYENGINE_PSOCOLLECTION_INTERNAL_FIRECAPTUREWRITTEN_OFFSET UNITYSDK_OFFSET(0x15085320)
#define UNITYENGINE_PSOCOLLECTION_REMOVE_ONCAPTUREWRITTEN_OFFSET UNITYSDK_OFFSET(0x15085380)
#define UNITYENGINE_PSOCOLLECTION_SAVEDRIVERPIPELINEDATA_OFFSET UNITYSDK_OFFSET(0x15085260)
#define UNITYENGINE_PSOCOLLECTION_SETCAPTURECONTEXT_OFFSET UNITYSDK_OFFSET(0x150852F0)
#define UNITYENGINE_PSOCOLLECTION_SET_CAPTUREENABLED_OFFSET UNITYSDK_OFFSET(0x15085370)
#define UNITYENGINE_PSOCOLLECTION_SET_FOREGROUNDWARMUPMODE_OFFSET UNITYSDK_OFFSET(0x15085300)
#define UNITYENGINE_PSOCOLLECTION_TICKWARMUP_OFFSET UNITYSDK_OFFSET(0x15085400)

namespace UnityEngine
{
	inline static constexpr unsigned int PsoCollection_TypeDefinitionIndex = 52722;

	class PsoCollection : public ::UnityEngine::Object
	{
	public:
		static ::System::Action** StaticGet_onCaptureWritten()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PsoCollection_TypeDefinitionIndex)->GetStaticField(0x2A500, 2);
		}

		::System::Boolean get_isWarmupDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_GET_ISWARMUPDONE_OFFSET))(this);
		}

		static ::System::Void SaveDriverPipelineData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_SAVEDRIVERPIPELINEDATA_OFFSET))();
		}

		::System::Void EnqueueWarmup(::System::UInt32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_ENQUEUEWARMUP_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_pipelineCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_GET_PIPELINECOUNT_OFFSET))(this);
		}

		static ::System::Void add_onCaptureWritten(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_ADD_ONCAPTUREWRITTEN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetCaptureContext(::System::String* A7B14FD3C57BAE9C, ::System::Int32 B9914C8FEBE1B640, ::System::String* B15092996BE14091, ::System::String* F1186707831D80F2)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_SETCAPTURECONTEXT_OFFSET))(A7B14FD3C57BAE9C, B9914C8FEBE1B640, B15092996BE14091, F1186707831D80F2);
		}

		static ::System::Void set_foregroundWarmupMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_SET_FOREGROUNDWARMUPMODE_OFFSET))(E195662459BB85EA);
		}

		::System::Int32 get_warmupRemainingCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_GET_WARMUPREMAININGCOUNT_OFFSET))(this);
		}

		static ::System::Void Internal_FireCaptureWritten()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_INTERNAL_FIRECAPTUREWRITTEN_OFFSET))();
		}

		::System::Void DispatchWarmup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_DISPATCHWARMUP_OFFSET))(this);
		}

		static ::System::Int32 GetCaptureFormatVersion()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_GETCAPTUREFORMATVERSION_OFFSET))();
		}

		::System::Void EnqueueAllWarmup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_ENQUEUEALLWARMUP_OFFSET))(this);
		}

		static ::System::Void set_captureEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_SET_CAPTUREENABLED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_onCaptureWritten(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_REMOVE_ONCAPTUREWRITTEN_OFFSET))(E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Shader*>* GetShaders()
		{
			return ((::Il2CppArray<::UnityEngine::Shader*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_GETSHADERS_OFFSET))(this);
		}

		::System::Int32 get_warmupTotalCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_GET_WARMUPTOTALCOUNT_OFFSET))(this);
		}

		::System::Void TickWarmup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_TICKWARMUP_OFFSET))(this);
		}

		static ::System::Boolean get_warmupEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PSOCOLLECTION_GET_WARMUPENABLED_OFFSET))();
		}
	};
}
