#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCJNCFLCLPM.h"
#include "unitysdk/KFCDPIBIPPC.h"
#include "unitysdk/System/Object.h"

class EGIGINPJPDE;
namespace MoleMole::Arcade::CompanionProject { class CpSkillEffectData; }

#define FMFHJBJLMBK_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1FD478B0)
#define FMFHJBJLMBK_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1FD47850)
#define FMFHJBJLMBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD47840)

inline static constexpr unsigned int FMFHJBJLMBK_TypeDefinitionIndex = 98392;

class FMFHJBJLMBK : public ::System::Object
{
public:
	::EGIGINPJPDE* BPCOEFHKJDL; // 0x10
	::MoleMole::Arcade::CompanionProject::CpSkillEffectData* PHHDCIKMJBO; // 0x18
	::HCJNCFLCLPM AHHGPPMHGKP; // 0x20
	::KFCDPIBIPPC JCNPBHNNIJB; // 0x50
	::System::Boolean NPMMMMFAOJL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFHJBJLMBK__CTOR_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMFHJBJLMBK_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA(::System::Boolean FNOICCCGHAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FMFHJBJLMBK_EDBCNNNPDBA_OFFSET))(this, FNOICCCGHAL);
	}
};
