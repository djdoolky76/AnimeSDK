#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNLIFDCGIKM;
namespace System { class String; }

#define FNLIFDCGIKM_BEMACGBOKAD_IDPFOHDIKDD_OFFSET UNITYSDK_OFFSET(0x21400AE0)
#define FNLIFDCGIKM_BEMACGBOKAD__CTOR_OFFSET UNITYSDK_OFFSET(0x21400AD0)

inline static constexpr unsigned int FNLIFDCGIKM_BEMACGBOKAD_TypeDefinitionIndex = 98914;

class FNLIFDCGIKM_BEMACGBOKAD : public ::System::Object
{
public:
	::FNLIFDCGIKM* FNBOEMNMCMG; // 0x10
	::System::String* GJAIDBBKNBF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLIFDCGIKM_BEMACGBOKAD__CTOR_OFFSET))(this);
	}

	::System::Void IDPFOHDIKDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLIFDCGIKM_BEMACGBOKAD_IDPFOHDIKDD_OFFSET))(this);
	}
};
