#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class GHMEOJOJHHF;

#define CDGKPPPFFFA_JNAPLPGIIHK_ACAFBEENIHD_OFFSET UNITYSDK_OFFSET(0x1679E410)
#define CDGKPPPFFFA_JNAPLPGIIHK_EOIJAPBLCBJ_OFFSET UNITYSDK_OFFSET(0x1679E3E0)
#define CDGKPPPFFFA_JNAPLPGIIHK_GOLNBGDJAON_OFFSET UNITYSDK_OFFSET(0x1679E3B0)
#define CDGKPPPFFFA_JNAPLPGIIHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1679E3A0)

inline static constexpr unsigned int CDGKPPPFFFA_JNAPLPGIIHK_TypeDefinitionIndex = 48989;

class CDGKPPPFFFA_JNAPLPGIIHK : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::GHMEOJOJHHF* JKCKNJGBOMJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JNAPLPGIIHK__CTOR_OFFSET))(this);
	}

	::System::Void GOLNBGDJAON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JNAPLPGIIHK_GOLNBGDJAON_OFFSET))(this);
	}

	::System::Void EOIJAPBLCBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JNAPLPGIIHK_EOIJAPBLCBJ_OFFSET))(this);
	}

	::System::Void ACAFBEENIHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_JNAPLPGIIHK_ACAFBEENIHD_OFFSET))(this);
	}
};
