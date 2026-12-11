#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SERVERVARIANT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743B650)
#define SERVERVARIANT__CTOR_OFFSET UNITYSDK_OFFSET(0x743B840)
#define SERVERVARIANT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743B640)

inline static constexpr unsigned int ServerVariant_TypeDefinitionIndex = 37430;

class ServerVariant : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SERVERVARIANT__CTOR_OFFSET))(this);
	}

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SERVERVARIANT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SERVERVARIANT_TOSTRING_OFFSET))(this);
	}
};
