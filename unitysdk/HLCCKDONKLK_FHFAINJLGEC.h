#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HLCCKDONKLK;
namespace System { class String; }

#define HLCCKDONKLK_FHFAINJLGEC_ODPJNBDLAKK_OFFSET UNITYSDK_OFFSET(0x169757C0)
#define HLCCKDONKLK_FHFAINJLGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x169757B0)

inline static constexpr unsigned int HLCCKDONKLK_FHFAINJLGEC_TypeDefinitionIndex = 70342;

class HLCCKDONKLK_FHFAINJLGEC : public ::System::Object
{
public:
	::System::String* KJODPMHOECA; // 0x10
	::HLCCKDONKLK* FNBOEMNMCMG; // 0x18
	::System::Boolean IPPOKFPGOJM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FHFAINJLGEC__CTOR_OFFSET))(this);
	}

	::System::Void ODPJNBDLAKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FHFAINJLGEC_ODPJNBDLAKK_OFFSET))(this);
	}
};
