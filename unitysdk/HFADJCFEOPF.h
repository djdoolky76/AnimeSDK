#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJONOBPKCIJ.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"

#define HFADJCFEOPF_ADEPMJKIBLP_OFFSET UNITYSDK_OFFSET(0x14621F80)
#define HFADJCFEOPF_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0x14621F30)
#define HFADJCFEOPF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14622010)
#define HFADJCFEOPF_JNAFGONGLMD_OFFSET UNITYSDK_OFFSET(0x14621F70)
#define HFADJCFEOPF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x146220A0)
#define HFADJCFEOPF_NPFAILKIOCC_OFFSET UNITYSDK_OFFSET(0x14621EF0)
#define HFADJCFEOPF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14622130)
#define HFADJCFEOPF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14621F90)
#define HFADJCFEOPF__CTOR_OFFSET UNITYSDK_OFFSET(0x14622000)

inline static constexpr unsigned int HFADJCFEOPF_TypeDefinitionIndex = 41775;

class HFADJCFEOPF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x38; // 0x0
	::System::Int32 FKPCPPGEDNJ; // 0x20
	::System::Single JJGBEHEAGLM; // 0x24
	::System::UInt32 KCNBAOPLCOD; // 0x28
	::MoleMole::Config::BuffGroupName OPJPFFHJKCD; // 0x2C
	::System::Int32 NCHIIBKEBLI; // 0x30
	::System::Int32 DFPLEMNCGNG; // 0x34
	::GJONOBPKCIJ _DPFOBMBCDPB_k__BackingField; // 0x38
	::System::Boolean EPBMEAKEBNJ; // 0x3C
	::System::Boolean KJBHBABAHIL; // 0x3D

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFADJCFEOPF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADJCFEOPF__CTOR_OFFSET))(this);
	}

	::System::Int32 NPFAILKIOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADJCFEOPF_NPFAILKIOCC_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADJCFEOPF_BIADEBBCEKH_OFFSET))(this);
	}

	::GJONOBPKCIJ JNAFGONGLMD()
	{
		return ((::GJONOBPKCIJ(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADJCFEOPF_JNAFGONGLMD_OFFSET))(this);
	}

	::System::Void ADEPMJKIBLP(::GJONOBPKCIJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GJONOBPKCIJ))((::PBYTE)hIl2Cpp + HFADJCFEOPF_ADEPMJKIBLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADJCFEOPF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFADJCFEOPF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean GDNNCNNHOIB, ::System::UInt32 EHJFODNHLMK, ::System::Int32 BONJPKKOKFK, ::MoleMole::Config::BuffGroupName PKFKEKIFMJG, ::System::Int32 PEGAODLHMMF, ::System::Int32 MPONDJOOIAL, ::System::Single KGLBGFFIJKA, ::System::Boolean KAKJAAFHPGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::System::Int32, ::MoleMole::Config::BuffGroupName, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HFADJCFEOPF_PJPMNEMEHCJ_OFFSET))(this, GDNNCNNHOIB, EHJFODNHLMK, BONJPKKOKFK, PKFKEKIFMJG, PEGAODLHMMF, MPONDJOOIAL, KGLBGFFIJKA, KAKJAAFHPGL);
	}
};
