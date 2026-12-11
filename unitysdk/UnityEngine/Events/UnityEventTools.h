#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_EVENTS_UNITYEVENTTOOLS_TIDYASSEMBLYTYPENAME_OFFSET UNITYSDK_OFFSET(0x15031310)

namespace UnityEngine::Events
{
	inline static constexpr unsigned int UnityEventTools_TypeDefinitionIndex = 52521;

	class UnityEventTools : public ::System::Object
	{
	public:
		static ::System::String* TidyAssemblyTypeName(::System::String* AD40F64D949DBEE1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTS_UNITYEVENTTOOLS_TIDYASSEMBLYTYPENAME_OFFSET))(AD40F64D949DBEE1);
		}
	};
}
