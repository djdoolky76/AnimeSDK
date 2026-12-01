#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJONOBPKCIJ.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"

#define NMBJJBLBKIB_ADEPMJKIBLP_OFFSET UNITYSDK_OFFSET(0xF089EB0)
#define NMBJJBLBKIB_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0xF089E60)
#define NMBJJBLBKIB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0xF089F40)
#define NMBJJBLBKIB_JNAFGONGLMD_OFFSET UNITYSDK_OFFSET(0xF089EA0)
#define NMBJJBLBKIB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0xF089FD0)
#define NMBJJBLBKIB_NPFAILKIOCC_OFFSET UNITYSDK_OFFSET(0xF089E20)
#define NMBJJBLBKIB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0xF08A060)
#define NMBJJBLBKIB__CCTOR_OFFSET UNITYSDK_OFFSET(0xF089EC0)
#define NMBJJBLBKIB__CTOR_OFFSET UNITYSDK_OFFSET(0xF089F30)

inline static constexpr unsigned int NMBJJBLBKIB_TypeDefinitionIndex = 90672;

class NMBJJBLBKIB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x36; // 0x0
	::MoleMole::Config::BuffGroupName PKFKEKIFMJG; // 0x20
	::System::Boolean CBNEBJBNAGD; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 CJJDIJPKJIF; // 0x28
	::System::Int32 BONJPKKOKFK; // 0x2C
	::System::UInt32 BJECFCIEOIK; // 0x30
	::GJONOBPKCIJ _DPFOBMBCDPB_k__BackingField; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMBJJBLBKIB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBJJBLBKIB__CTOR_OFFSET))(this);
	}

	::System::Int32 NPFAILKIOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBJJBLBKIB_NPFAILKIOCC_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBJJBLBKIB_BIADEBBCEKH_OFFSET))(this);
	}

	::GJONOBPKCIJ JNAFGONGLMD()
	{
		return ((::GJONOBPKCIJ(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBJJBLBKIB_JNAFGONGLMD_OFFSET))(this);
	}

	::System::Void ADEPMJKIBLP(::GJONOBPKCIJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GJONOBPKCIJ))((::PBYTE)hIl2Cpp + NMBJJBLBKIB_ADEPMJKIBLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBJJBLBKIB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBJJBLBKIB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::BuffGroupName PKFKEKIFMJG, ::System::Int32 BONJPKKOKFK, ::System::Boolean CBNEBJBNAGD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BuffGroupName, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NMBJJBLBKIB_PJPMNEMEHCJ_OFFSET))(this, PKFKEKIFMJG, BONJPKKOKFK, CBNEBJBNAGD);
	}
};
