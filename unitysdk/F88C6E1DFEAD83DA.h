#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace System { class String; }
namespace System { class Type; }

#define F88C6E1DFEAD83DA_F3FC8CDDCF3F68C0_OFFSET UNITYSDK_OFFSET(0x64CDA50)

inline static constexpr unsigned int F88C6E1DFEAD83DA_TypeDefinitionIndex = 29857;

class F88C6E1DFEAD83DA : public ::System::Object
{
public:
	static ::Google::Protobuf::IMessage* F3FC8CDDCF3F68C0(::System::Type* F001312809ED3B48, ::System::String* A218E90267692F4A)
	{
		return ((::Google::Protobuf::IMessage*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + F88C6E1DFEAD83DA_F3FC8CDDCF3F68C0_OFFSET))(F001312809ED3B48, A218E90267692F4A);
	}
};
