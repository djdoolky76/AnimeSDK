#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GPONPOMLBHO;
namespace System { class Action; }

#define GPONPOMLBHO_FICFELGFKIN_LPMDBLEIDPD_OFFSET UNITYSDK_OFFSET(0x1172B4B0)
#define GPONPOMLBHO_FICFELGFKIN_MLLLAAMNAFB_OFFSET UNITYSDK_OFFSET(0x1172B530)
#define GPONPOMLBHO_FICFELGFKIN_PLAEJCLDMBN_OFFSET UNITYSDK_OFFSET(0x1172B470)
#define GPONPOMLBHO_FICFELGFKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1172B460)

inline static constexpr unsigned int GPONPOMLBHO_FICFELGFKIN_TypeDefinitionIndex = 83043;

class GPONPOMLBHO_FICFELGFKIN : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::GPONPOMLBHO* FNBOEMNMCMG; // 0x18
	::System::Action* GHKCANEEIHD; // 0x20
	::System::Int32 CHLPBOFHPII; // 0x28
	::System::Boolean HCJGADBFOFO; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_FICFELGFKIN__CTOR_OFFSET))(this);
	}

	::System::Void PLAEJCLDMBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_FICFELGFKIN_PLAEJCLDMBN_OFFSET))(this);
	}

	::System::Void LPMDBLEIDPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_FICFELGFKIN_LPMDBLEIDPD_OFFSET))(this);
	}

	::System::Void MLLLAAMNAFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_FICFELGFKIN_MLLLAAMNAFB_OFFSET))(this);
	}
};
