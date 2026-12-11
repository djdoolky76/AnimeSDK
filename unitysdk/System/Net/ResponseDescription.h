#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_NET_RESPONSEDESCRIPTION_GET_INVALIDSTATUSCODE_OFFSET UNITYSDK_OFFSET(0x14A27B50)
#define SYSTEM_NET_RESPONSEDESCRIPTION_GET_PERMANENTFAILURE_OFFSET UNITYSDK_OFFSET(0x14A27BE0)
#define SYSTEM_NET_RESPONSEDESCRIPTION_GET_POSITIVECOMPLETION_OFFSET UNITYSDK_OFFSET(0x14A27BD0)
#define SYSTEM_NET_RESPONSEDESCRIPTION_GET_POSITIVEINTERMEDIATE_OFFSET UNITYSDK_OFFSET(0x14A27B40)
#define SYSTEM_NET_RESPONSEDESCRIPTION_GET_TRANSIENTFAILURE_OFFSET UNITYSDK_OFFSET(0x14A27B70)
#define SYSTEM_NET_RESPONSEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A27B80)

namespace System::Net
{
	inline static constexpr unsigned int ResponseDescription_TypeDefinitionIndex = 49998;

	class ResponseDescription : public ::System::Object
	{
	public:
		::System::Text::StringBuilder* StatusBuffer; // 0x10
		::System::String* StatusDescription; // 0x18
		::System::String* StatusCodeString; // 0x20
		::System::Int32 Status; // 0x28
		::System::Boolean Multiline; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_RESPONSEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::Boolean get_PositiveIntermediate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_RESPONSEDESCRIPTION_GET_POSITIVEINTERMEDIATE_OFFSET))(this);
		}

		::System::Boolean get_InvalidStatusCode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_RESPONSEDESCRIPTION_GET_INVALIDSTATUSCODE_OFFSET))(this);
		}

		::System::Boolean get_TransientFailure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_RESPONSEDESCRIPTION_GET_TRANSIENTFAILURE_OFFSET))(this);
		}

		::System::Boolean get_PositiveCompletion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_RESPONSEDESCRIPTION_GET_POSITIVECOMPLETION_OFFSET))(this);
		}

		::System::Boolean get_PermanentFailure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_RESPONSEDESCRIPTION_GET_PERMANENTFAILURE_OFFSET))(this);
		}
	};
}
