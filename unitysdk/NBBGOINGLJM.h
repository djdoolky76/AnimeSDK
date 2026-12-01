#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Config { class ConfigEntitySkill; }
namespace System { class String; }

#define NBBGOINGLJM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1618D3F0)
#define NBBGOINGLJM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1618D480)
#define NBBGOINGLJM_MNPJHOPPHPB_OFFSET UNITYSDK_OFFSET(0x1618D560)
#define NBBGOINGLJM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1618D510)
#define NBBGOINGLJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1618D370)
#define NBBGOINGLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1618D3E0)

inline static constexpr unsigned int NBBGOINGLJM_TypeDefinitionIndex = 75305;

class NBBGOINGLJM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xEB; // 0x0
	::System::String* IKEENMECBPD; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBBGOINGLJM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBGOINGLJM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBGOINGLJM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBGOINGLJM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* IKEENMECBPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBBGOINGLJM_PJPMNEMEHCJ_OFFSET))(this, IKEENMECBPD);
	}

	::MoleMole::Config::ConfigEntitySkill* MNPJHOPPHPB()
	{
		return ((::MoleMole::Config::ConfigEntitySkill*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBGOINGLJM_MNPJHOPPHPB_OFFSET))(this);
	}
};
