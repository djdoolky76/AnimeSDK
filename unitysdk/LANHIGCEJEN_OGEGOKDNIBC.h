#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_OGEGOKDNIBC_JGCOEIOPMPC_OFFSET UNITYSDK_OFFSET(0x1652A390)
#define LANHIGCEJEN_OGEGOKDNIBC_OIGMFKFLAMJ_OFFSET UNITYSDK_OFFSET(0x1652A3A0)
#define LANHIGCEJEN_OGEGOKDNIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1652A380)

inline static constexpr unsigned int LANHIGCEJEN_OGEGOKDNIBC_TypeDefinitionIndex = 54224;

class LANHIGCEJEN_OGEGOKDNIBC : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_OGEGOKDNIBC__CTOR_OFFSET))(this);
	}

	::System::Void JGCOEIOPMPC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_OGEGOKDNIBC_JGCOEIOPMPC_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OIGMFKFLAMJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_OGEGOKDNIBC_OIGMFKFLAMJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
