#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define EE29D5EA80CCC85E__CTOR_OFFSET UNITYSDK_OFFSET(0xB77B8C0)

inline static constexpr unsigned int EE29D5EA80CCC85E_TypeDefinitionIndex = 8722;

class EE29D5EA80CCC85E : public ::System::Attribute
{
public:
	::System::String* ED4938CE6A80B952; // 0x10

	::System::Void _ctor(::System::String* F68944EED7D71C0F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EE29D5EA80CCC85E__CTOR_OFFSET))(this, F68944EED7D71C0F);
	}
};
