#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"

#define PKDONBDJGHK_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0x1CF29C40)
#define PKDONBDJGHK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1CF29D00)
#define PKDONBDJGHK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1CF29D90)
#define PKDONBDJGHK_NPFAILKIOCC_OFFSET UNITYSDK_OFFSET(0x1CF29C00)
#define PKDONBDJGHK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1CF29E20)
#define PKDONBDJGHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF29C80)
#define PKDONBDJGHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF29CF0)

inline static constexpr unsigned int PKDONBDJGHK_TypeDefinitionIndex = 74565;

class PKDONBDJGHK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x3B; // 0x0
	::System::Boolean OINLKAALPPE; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 BJECFCIEOIK; // 0x24
	::System::Int32 BONJPKKOKFK; // 0x28
	::MoleMole::Config::BuffGroupName PKFKEKIFMJG; // 0x2C
	::System::Int32 CJJDIJPKJIF; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKDONBDJGHK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDONBDJGHK__CTOR_OFFSET))(this);
	}

	::System::Int32 NPFAILKIOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDONBDJGHK_NPFAILKIOCC_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDONBDJGHK_BIADEBBCEKH_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDONBDJGHK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDONBDJGHK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::BuffGroupName PKFKEKIFMJG, ::System::Int32 BONJPKKOKFK, ::System::Boolean OINLKAALPPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BuffGroupName, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PKDONBDJGHK_PJPMNEMEHCJ_OFFSET))(this, PKFKEKIFMJG, BONJPKKOKFK, OINLKAALPPE);
	}
};
