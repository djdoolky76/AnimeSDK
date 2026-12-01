#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define HGKLCAEKBIE__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD26C0)

inline static constexpr unsigned int HGKLCAEKBIE_TypeDefinitionIndex = 59671;

class HGKLCAEKBIE : public ::System::Object
{
public:
	// static const ::System::Int32 HCEHGMLFIBD = 0x0; // 0x0
	// static const ::System::Int32 IINIEGEPCBB = 0x1; // 0x0
	// static const ::System::Int32 LLGBOPNCFEG = 0x2; // 0x0
	// static const ::System::Int32 CDJGEFINIGC = 0x3; // 0x0
	::MoleMole::EntityHandle ADHHMPKIEHL; // 0x10
	::System::Int32 LDEAJOBEHNK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKLCAEKBIE__CTOR_OFFSET))(this);
	}
};
