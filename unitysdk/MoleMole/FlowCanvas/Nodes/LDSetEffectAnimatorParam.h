#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADPFMDELMJD.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDSETEFFECTANIMATORPARAM_INVOKE_OFFSET UNITYSDK_OFFSET(0x150EDFE0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDSETEFFECTANIMATORPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x150EE300)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDSetEffectAnimatorParam_TypeDefinitionIndex = 87796;

	class LDSetEffectAnimatorParam
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETEFFECTANIMATORPARAM__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::MoleMole::EntityHandle entity, ::ADPFMDELMJD paramType, ::System::String* paramName, ::System::Boolean boolValue, ::System::Int32 intValue, ::System::Single floatValue)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::ADPFMDELMJD, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETEFFECTANIMATORPARAM_INVOKE_OFFSET))(this, entity, paramType, paramName, boolValue, intValue, floatValue);
		}
	};
}
