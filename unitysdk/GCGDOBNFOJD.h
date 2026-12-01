#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPJBJDGNDLA.h"

class HJHDHIOGGAI;
namespace MoleMole::Config { class EtherEyesObjectTrait; }

#define GCGDOBNFOJD_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x1606DC80)
#define GCGDOBNFOJD_NNPEKGKHKDL_OFFSET UNITYSDK_OFFSET(0x1606DB70)
#define GCGDOBNFOJD_ONEVENT_OFFSET UNITYSDK_OFFSET(0x1606D660)
#define GCGDOBNFOJD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1606DBF0)
#define GCGDOBNFOJD_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1606DC70)
#define GCGDOBNFOJD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1606D570)
#define GCGDOBNFOJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1606DC30)

inline static constexpr unsigned int GCGDOBNFOJD_TypeDefinitionIndex = 67548;

class GCGDOBNFOJD
{
public:
	::MoleMole::Config::EtherEyesObjectTrait* FMACDDJNLIN; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCGDOBNFOJD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGDOBNFOJD__CTOR_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GCGDOBNFOJD_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGDOBNFOJD_ONRECYCLE_OFFSET))(this);
	}

	::System::Void NNPEKGKHKDL(::NPJBJDGNDLA LEGNCMNKCKG)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + GCGDOBNFOJD_NNPEKGKHKDL_OFFSET))(this, LEGNCMNKCKG);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGDOBNFOJD_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GCGDOBNFOJD_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}
};
