#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BAMICMACHBN_LDPCHEGJNPK_NHPIPGOAMJE_OFFSET UNITYSDK_OFFSET(0x14C5E9F0)
#define BAMICMACHBN_LDPCHEGJNPK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5E9E0)

inline static constexpr unsigned int BAMICMACHBN_LDPCHEGJNPK_TypeDefinitionIndex = 62953;

class BAMICMACHBN_LDPCHEGJNPK : public ::System::Object
{
public:
	::System::Int32 HLFMMKBAJMN; // 0x10
	::System::Int32 NMBMNCKDEPM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMICMACHBN_LDPCHEGJNPK__CTOR_OFFSET))(this);
	}

	::System::Void NHPIPGOAMJE(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BAMICMACHBN_LDPCHEGJNPK_NHPIPGOAMJE_OFFSET))(this, MDIDIAOPKEI);
	}
};
