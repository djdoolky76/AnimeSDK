#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BKGKPPECPIJ_ECBGFNAMDPG_OFFSET UNITYSDK_OFFSET(0x1401D270)
#define BKGKPPECPIJ_JHIFAIOKOGK_OFFSET UNITYSDK_OFFSET(0x1401DA70)
#define BKGKPPECPIJ_MCKBJLBHNHF_OFFSET UNITYSDK_OFFSET(0x1401D4A0)
#define BKGKPPECPIJ_NNOOHLCPLOF_OFFSET UNITYSDK_OFFSET(0x1401D950)
#define BKGKPPECPIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1401D260)

inline static constexpr unsigned int BKGKPPECPIJ_TypeDefinitionIndex = 41111;

class BKGKPPECPIJ : public ::System::Object
{
public:
	::System::Action_1<::HJHDHIOGGAI*>* CFPCBAJKBBH; // 0x10
	::MoleMole::UIWindowController* PEJHMAJJIIL; // 0x18
	::System::Action* BHFCFMEJPJA; // 0x20
	::System::Boolean JOKAMPAPEIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGKPPECPIJ__CTOR_OFFSET))(this);
	}

	static ::System::Boolean ECBGFNAMDPG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKGKPPECPIJ_ECBGFNAMDPG_OFFSET))();
	}

	::System::Void MCKBJLBHNHF(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BKGKPPECPIJ_MCKBJLBHNHF_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void NNOOHLCPLOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKGKPPECPIJ_NNOOHLCPLOF_OFFSET))(this);
	}

	::System::Void JHIFAIOKOGK(::MoleMole::UIWindowController* FJMKJNLDGLJ, ::System::Action* FKKFMDDKCCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::System::Action*))((::PBYTE)hIl2Cpp + BKGKPPECPIJ_JHIFAIOKOGK_OFFSET))(this, FJMKJNLDGLJ, FKKFMDDKCCF);
	}
};
