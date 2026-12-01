#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/TeleportSelectionType.h"
#include "unitysdk/NIIPBAHODDB.h"

#define LCEIMACHOPN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16805BC0)
#define LCEIMACHOPN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16805C50)
#define LCEIMACHOPN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16805CE0)
#define LCEIMACHOPN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16805B40)
#define LCEIMACHOPN__CTOR_OFFSET UNITYSDK_OFFSET(0x16805BB0)

inline static constexpr unsigned int LCEIMACHOPN_TypeDefinitionIndex = 61875;

class LCEIMACHOPN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x111; // 0x0
	::MoleMole::Config::TeleportSelectionType HHGIBGEOEJH; // 0x20
	::NIIPBAHODDB KMMKLLBMOMG; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCEIMACHOPN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEIMACHOPN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEIMACHOPN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEIMACHOPN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::TeleportSelectionType GDHJALGKMDJ, ::NIIPBAHODDB GNFMDMHFKEL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TeleportSelectionType, ::NIIPBAHODDB))((::PBYTE)hIl2Cpp + LCEIMACHOPN_PJPMNEMEHCJ_OFFSET))(this, GDHJALGKMDJ, GNFMDMHFKEL);
	}
};
