#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPJBJDGNDLA.h"

class HJHDHIOGGAI;
namespace MoleMole::Config { class ControllableObjectTrait; }
namespace System { class String; }

#define KMJIGHLFFOJ_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x167ECE90)
#define KMJIGHLFFOJ_NNPEKGKHKDL_OFFSET UNITYSDK_OFFSET(0x167ECE10)
#define KMJIGHLFFOJ_ONEVENT_OFFSET UNITYSDK_OFFSET(0x167ECD30)
#define KMJIGHLFFOJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x167ECD80)
#define KMJIGHLFFOJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x167ECEA0)
#define KMJIGHLFFOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x167ECD20)
#define KMJIGHLFFOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x167ECDD0)

inline static constexpr unsigned int KMJIGHLFFOJ_TypeDefinitionIndex = 85280;

class KMJIGHLFFOJ
{
public:
	::MoleMole::Config::ControllableObjectTrait* KNLDIHKNOGJ; // 0x28
	::System::String* FOMCEJMOKAD; // 0x30
	::System::Boolean ECMNBKJDAOB; // 0x38
	::System::Boolean DMPIEHCKDON; // 0x39
	::System::Boolean FBOJGCEBNMN; // 0x3A

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMJIGHLFFOJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJIGHLFFOJ__CTOR_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KMJIGHLFFOJ_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJIGHLFFOJ_ONRECYCLE_OFFSET))(this);
	}

	::System::Void NNPEKGKHKDL(::NPJBJDGNDLA LEGNCMNKCKG)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + KMJIGHLFFOJ_NNPEKGKHKDL_OFFSET))(this, LEGNCMNKCKG);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KMJIGHLFFOJ_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJIGHLFFOJ_PKBFKEOLKMJ_OFFSET))(this);
	}
};
