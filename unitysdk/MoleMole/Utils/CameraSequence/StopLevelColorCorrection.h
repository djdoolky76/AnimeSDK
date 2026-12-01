#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceNotifyStateEvent.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceVariableCollector.h"

namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }
namespace System { class String; }

#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_BUILDDATAPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x140A7E30)
#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_COLLECTVARIABLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x140A7C90)
#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0x140A7DF0)
#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_GET_ISCONTEXTDEPENDENT_OFFSET UNITYSDK_OFFSET(0x140A7C80)
#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_RECEIVENOTIFYBEGIN_OFFSET UNITYSDK_OFFSET(0x140A7E70)
#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_RECEIVENOTIFYEND_OFFSET UNITYSDK_OFFSET(0x140A7F60)
#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_RECEIVENOTIFYTICK_OFFSET UNITYSDK_OFFSET(0x140A7F00)
#define MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x140A7FB0)

namespace MoleMole::Utils::CameraSequence
{
	inline static constexpr unsigned int StopLevelColorCorrection_TypeDefinitionIndex = 69209;

	class StopLevelColorCorrection : public ::PipelineCamera::CameraSequence::CameraSequenceNotifyStateEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsContextDependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_GET_ISCONTEXTDEPENDENT_OFFSET))(this);
		}

		::System::Void CollectVariableInternal(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector collector)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_COLLECTVARIABLEINTERNAL_OFFSET))(this, collector);
		}

		::System::String* get_EventName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_GET_EVENTNAME_OFFSET))(this);
		}

		::System::Void BuildDataPathInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_BUILDDATAPATHINTERNAL_OFFSET))(this);
		}

		::System::Void ReceiveNotifyBegin(::PipelineCamera::CameraSequence::CameraSequenceContext*& context)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_RECEIVENOTIFYBEGIN_OFFSET))(this, context);
		}

		::System::Void ReceiveNotifyTick(::PipelineCamera::CameraSequence::CameraSequenceContext*& context, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_RECEIVENOTIFYTICK_OFFSET))(this, context, deltaTime);
		}

		::System::Void ReceiveNotifyEnd(::PipelineCamera::CameraSequence::CameraSequenceContext*& context)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UTILS_CAMERASEQUENCE_STOPLEVELCOLORCORRECTION_RECEIVENOTIFYEND_OFFSET))(this, context);
		}
	};
}
