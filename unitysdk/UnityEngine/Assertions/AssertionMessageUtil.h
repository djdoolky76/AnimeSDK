#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_BOOLEANFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0x150579E0)
#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETEQUALITYMESSAGE_OFFSET UNITYSDK_OFFSET(0x15057770)
#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_1_OFFSET UNITYSDK_OFFSET(0x15057480)
#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0x15057260)
#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_NULLFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0x150575B0)

namespace UnityEngine::Assertions
{
	inline static constexpr unsigned int AssertionMessageUtil_TypeDefinitionIndex = 52243;

	class AssertionMessageUtil : public ::System::Object
	{
	public:
		static ::System::String* GetMessage(::System::String* E33D334A6DE48269, ::System::String* F42BD22B439C9AB7)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET))(E33D334A6DE48269, F42BD22B439C9AB7);
		}

		static ::System::String* NullFailureMessage(::System::Object* E195662459BB85EA, ::System::Boolean B7DF3520DA46FD7B)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_NULLFAILUREMESSAGE_OFFSET))(E195662459BB85EA, B7DF3520DA46FD7B);
		}

		static ::System::String* GetEqualityMessage(::System::Object* E7E8A01DD4DA6BAB, ::System::Object* F42BD22B439C9AB7, ::System::Boolean BA5EEC35F791A5B2)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETEQUALITYMESSAGE_OFFSET))(E7E8A01DD4DA6BAB, F42BD22B439C9AB7, BA5EEC35F791A5B2);
		}

		static ::System::String* BooleanFailureMessage(::System::Boolean F42BD22B439C9AB7)
		{
			return ((::System::String*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_BOOLEANFAILUREMESSAGE_OFFSET))(F42BD22B439C9AB7);
		}

		static ::System::String* GetMessage_1(::System::String* E33D334A6DE48269)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_1_OFFSET))(E33D334A6DE48269);
		}
	};
}
