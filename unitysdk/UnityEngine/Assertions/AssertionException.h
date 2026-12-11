#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1504AA10)
#define UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1504A9B0)

namespace UnityEngine::Assertions
{
	inline static constexpr unsigned int AssertionException_TypeDefinitionIndex = 52214;

	class AssertionException : public ::System::Exception
	{
	public:
		::System::String* m_UserMessage; // 0x90

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::String* A32E1388169E97B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, A32E1388169E97B9);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_GET_MESSAGE_OFFSET))(this);
		}
	};
}
