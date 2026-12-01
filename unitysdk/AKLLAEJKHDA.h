#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AKLLAEJKHDA__CTOR_OFFSET UNITYSDK_OFFSET(0x138253C0)

inline static constexpr unsigned int AKLLAEJKHDA_TypeDefinitionIndex = 70299;

class AKLLAEJKHDA : public ::System::Attribute
{
public:
	::System::String* NDJAPBIMPAK; // 0x10

	::System::Void _ctor(::System::String* IBJFIMDAHLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKLLAEJKHDA__CTOR_OFFSET))(this, IBJFIMDAHLF);
	}
};
