#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define PJCGNFBEFAF__CTOR_OFFSET UNITYSDK_OFFSET(0x18781FE0)

inline static constexpr unsigned int PJCGNFBEFAF_TypeDefinitionIndex = 59217;

class PJCGNFBEFAF : public ::System::Attribute
{
public:
	::System::String* FGEPOFPEBBO; // 0x10
	::System::String* BKKCHILFKAC; // 0x18

	::System::Void _ctor(::System::String* FGEPOFPEBBO, ::System::String* BKKCHILFKAC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PJCGNFBEFAF__CTOR_OFFSET))(this, FGEPOFPEBBO, BKKCHILFKAC);
	}
};
