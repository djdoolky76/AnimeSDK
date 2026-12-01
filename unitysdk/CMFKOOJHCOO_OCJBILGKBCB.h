#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFBDJFMECKC;
namespace System { class String; }

#define CMFKOOJHCOO_OCJBILGKBCB_CJGNDLMDJDA_OFFSET UNITYSDK_OFFSET(0x132490F0)
#define CMFKOOJHCOO_OCJBILGKBCB__CTOR_OFFSET UNITYSDK_OFFSET(0x132490E0)

inline static constexpr unsigned int CMFKOOJHCOO_OCJBILGKBCB_TypeDefinitionIndex = 89321;

class CMFKOOJHCOO_OCJBILGKBCB : public ::System::Object
{
public:
	::CFBDJFMECKC* FDLOCGOJADE; // 0x10
	::System::Int32 KPCNGFHHAOE; // 0x18
	::System::Int32 KDGLIEKCDJB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_OCJBILGKBCB__CTOR_OFFSET))(this);
	}

	::System::String* CJGNDLMDJDA(::System::String* HELNPEIGCPP)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_OCJBILGKBCB_CJGNDLMDJDA_OFFSET))(this, HELNPEIGCPP);
	}
};
