#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPJBJDGNDLA.h"

class HJHDHIOGGAI;
namespace MoleMole::Config { class HackObjectTrait; }

#define AAFMNHLFONJ_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x136D0040)
#define AAFMNHLFONJ_NNPEKGKHKDL_OFFSET UNITYSDK_OFFSET(0x136CFFB0)
#define AAFMNHLFONJ_ONEVENT_OFFSET UNITYSDK_OFFSET(0x136CFED0)
#define AAFMNHLFONJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x136CFF20)
#define AAFMNHLFONJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x136D0030)
#define AAFMNHLFONJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x136CFEC0)
#define AAFMNHLFONJ__CTOR_OFFSET UNITYSDK_OFFSET(0x136CFF70)

inline static constexpr unsigned int AAFMNHLFONJ_TypeDefinitionIndex = 65752;

class AAFMNHLFONJ
{
public:
	::MoleMole::Config::HackObjectTrait* JFHDKAKCEOD; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAFMNHLFONJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAFMNHLFONJ__CTOR_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AAFMNHLFONJ_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAFMNHLFONJ_ONRECYCLE_OFFSET))(this);
	}

	::System::Void NNPEKGKHKDL(::NPJBJDGNDLA LEGNCMNKCKG)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + AAFMNHLFONJ_NNPEKGKHKDL_OFFSET))(this, LEGNCMNKCKG);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAFMNHLFONJ_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AAFMNHLFONJ_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}
};
