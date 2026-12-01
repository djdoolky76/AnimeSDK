#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"

#define OIDAIKGILHP_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0x14152BD0)
#define OIDAIKGILHP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14152C90)
#define OIDAIKGILHP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14152D80)
#define OIDAIKGILHP_NPFAILKIOCC_OFFSET UNITYSDK_OFFSET(0x14152B90)
#define OIDAIKGILHP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14152D20)
#define OIDAIKGILHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14152C10)
#define OIDAIKGILHP__CTOR_OFFSET UNITYSDK_OFFSET(0x14152C80)

inline static constexpr unsigned int OIDAIKGILHP_TypeDefinitionIndex = 60309;

class OIDAIKGILHP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x3C; // 0x0
	::System::Int32 BONJPKKOKFK; // 0x20
	::MoleMole::Config::BuffGroupName PKFKEKIFMJG; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIDAIKGILHP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDAIKGILHP__CTOR_OFFSET))(this);
	}

	::System::Int32 NPFAILKIOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDAIKGILHP_NPFAILKIOCC_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDAIKGILHP_BIADEBBCEKH_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDAIKGILHP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::BuffGroupName PKFKEKIFMJG, ::System::Int32 BONJPKKOKFK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BuffGroupName, ::System::Int32))((::PBYTE)hIl2Cpp + OIDAIKGILHP_PJPMNEMEHCJ_OFFSET))(this, PKFKEKIFMJG, BONJPKKOKFK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDAIKGILHP_KNGGFBIANFE_OFFSET))(this);
	}
};
