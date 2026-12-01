#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class NFFEIOPACGM;

#define NFFEIOPACGM_NFOOAKLEADG_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x12077860)
#define NFFEIOPACGM_NFOOAKLEADG__CTOR_OFFSET UNITYSDK_OFFSET(0x12077850)

inline static constexpr unsigned int NFFEIOPACGM_NFOOAKLEADG_TypeDefinitionIndex = 71294;

class NFFEIOPACGM_NFOOAKLEADG : public ::System::Object
{
public:
	::NFFEIOPACGM* FNBOEMNMCMG; // 0x10
	::EFOGHJBMEJN KPDLMMINOIP; // 0x18
	::System::Int32 NAGKMBNKLID; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFEIOPACGM_NFOOAKLEADG__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::UInt32 CGPFJEDKJNH, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NFFEIOPACGM_NFOOAKLEADG_ODLFGIMHFDH_OFFSET))(this, CGPFJEDKJNH, MDIDIAOPKEI);
	}
};
