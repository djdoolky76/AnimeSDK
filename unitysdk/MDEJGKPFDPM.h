#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/OKHLFOELKOF.h"

namespace MoleMole::Config { class ConfigEntitySkill; }
namespace System { class String; }

#define MDEJGKPFDPM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1564D280)
#define MDEJGKPFDPM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1564D310)
#define MDEJGKPFDPM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1564D3A0)
#define MDEJGKPFDPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1564D200)
#define MDEJGKPFDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1564D270)

inline static constexpr unsigned int MDEJGKPFDPM_TypeDefinitionIndex = 58101;

class MDEJGKPFDPM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE9; // 0x0
	::System::String* CFPDBOMKJJP; // 0x20
	::MoleMole::Config::ConfigEntitySkill* AJOONOMELHP; // 0x28
	::OKHLFOELKOF JEBCNLFPNGH; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDEJGKPFDPM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEJGKPFDPM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEJGKPFDPM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEJGKPFDPM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* KKOGPFCJKLG, ::MoleMole::Config::ConfigEntitySkill* MNAIOEHJJAP, ::OKHLFOELKOF ELKEOHGKKNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntitySkill*, ::OKHLFOELKOF))((::PBYTE)hIl2Cpp + MDEJGKPFDPM_PJPMNEMEHCJ_OFFSET))(this, KKOGPFCJKLG, MNAIOEHJJAP, ELKEOHGKKNE);
	}
};
