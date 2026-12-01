#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ELILNEMMDGO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16216B40)
#define ELILNEMMDGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16216B20)

inline static constexpr unsigned int ELILNEMMDGO_TypeDefinitionIndex = 68197;

class ELILNEMMDGO : public ::System::Object
{
public:
	::System::Single NBEGCDAHBFN; // 0x10
	::System::Single FKFCJBFCEJF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELILNEMMDGO__CTOR_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ELILNEMMDGO_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
