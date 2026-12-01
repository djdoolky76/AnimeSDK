#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define POGIBJCKFDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEE150)

inline static constexpr unsigned int POGIBJCKFDE_TypeDefinitionIndex = 70498;

class POGIBJCKFDE : public ::System::Attribute
{
public:
	::System::String* ILENMDENOMI; // 0x10
	::System::String* MBBDDIBOEDL; // 0x18

	::System::Void _ctor(::System::String* BMKKAGEIKOO, ::System::String* BCIAACMADHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + POGIBJCKFDE__CTOR_OFFSET))(this, BMKKAGEIKOO, BCIAACMADHP);
	}
};
