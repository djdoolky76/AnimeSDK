#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/System/Object.h"

#define FCFOEMMLEIE_APKPJJMHJNF_OFFSET UNITYSDK_OFFSET(0x134894D0)
#define FCFOEMMLEIE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13489410)
#define FCFOEMMLEIE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13489480)
#define FCFOEMMLEIE_PIHGFPKHDAJ_OFFSET UNITYSDK_OFFSET(0x13489550)
#define FCFOEMMLEIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13489400)

inline static constexpr unsigned int FCFOEMMLEIE_TypeDefinitionIndex = 45891;

class FCFOEMMLEIE : public ::System::Object
{
public:
	::MoleMole::Config::DamageElementType JCKEILIIMCO; // 0x10
	::System::Int32 MIKGJBPELFH; // 0x14
	::System::Int32 GIPNKEEBEMD; // 0x18
	::System::UInt32 MLPPMNPLPFD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFOEMMLEIE__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::DamageElementType IDDMLKLAMLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DamageElementType))((::PBYTE)hIl2Cpp + FCFOEMMLEIE_KBMCCJFGBFI_OFFSET))(this, IDDMLKLAMLA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFOEMMLEIE_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Int32 APKPJJMHJNF(::System::Int32 OBJKBCHDNNO, ::System::UInt32 HMNANDCLLKL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + FCFOEMMLEIE_APKPJJMHJNF_OFFSET))(this, OBJKBCHDNNO, HMNANDCLLKL);
	}

	::System::Int32 PIHGFPKHDAJ(::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCFOEMMLEIE_PIHGFPKHDAJ_OFFSET))(this, OBJKBCHDNNO);
	}
};
