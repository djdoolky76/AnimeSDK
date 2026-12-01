#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJONOBPKCIJ.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"

#define LMDGHMPJJEA_ADEPMJKIBLP_OFFSET UNITYSDK_OFFSET(0x16561660)
#define LMDGHMPJJEA_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0x16561610)
#define LMDGHMPJJEA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x165616F0)
#define LMDGHMPJJEA_JNAFGONGLMD_OFFSET UNITYSDK_OFFSET(0x16561650)
#define LMDGHMPJJEA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16561780)
#define LMDGHMPJJEA_NPFAILKIOCC_OFFSET UNITYSDK_OFFSET(0x165615D0)
#define LMDGHMPJJEA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16561810)
#define LMDGHMPJJEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x16561670)
#define LMDGHMPJJEA__CTOR_OFFSET UNITYSDK_OFFSET(0x165616E0)

inline static constexpr unsigned int LMDGHMPJJEA_TypeDefinitionIndex = 94768;

class LMDGHMPJJEA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x39; // 0x0
	::System::UInt32 NOIOFNBABNB; // 0x20
	::GJONOBPKCIJ _DPFOBMBCDPB_k__BackingField; // 0x24
	::System::Int32 NCHIIBKEBLI; // 0x28
	::MoleMole::Config::BuffGroupName OPJPFFHJKCD; // 0x2C
	::System::Single JJGBEHEAGLM; // 0x30
	::System::Int32 FKPCPPGEDNJ; // 0x34
	::System::Int32 DFPLEMNCGNG; // 0x38
	::System::Boolean KJBHBABAHIL; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMDGHMPJJEA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGHMPJJEA__CTOR_OFFSET))(this);
	}

	::System::Int32 NPFAILKIOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGHMPJJEA_NPFAILKIOCC_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGHMPJJEA_BIADEBBCEKH_OFFSET))(this);
	}

	::GJONOBPKCIJ JNAFGONGLMD()
	{
		return ((::GJONOBPKCIJ(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGHMPJJEA_JNAFGONGLMD_OFFSET))(this);
	}

	::System::Void ADEPMJKIBLP(::GJONOBPKCIJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GJONOBPKCIJ))((::PBYTE)hIl2Cpp + LMDGHMPJJEA_ADEPMJKIBLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGHMPJJEA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGHMPJJEA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean GDNNCNNHOIB, ::System::UInt32 IBPHPBOLEPE, ::System::Int32 BONJPKKOKFK, ::MoleMole::Config::BuffGroupName PKFKEKIFMJG, ::System::Int32 PEGAODLHMMF, ::System::Int32 MPONDJOOIAL, ::System::Single KGLBGFFIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::System::Int32, ::MoleMole::Config::BuffGroupName, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + LMDGHMPJJEA_PJPMNEMEHCJ_OFFSET))(this, GDNNCNNHOIB, IBPHPBOLEPE, BONJPKKOKFK, PKFKEKIFMJG, PEGAODLHMMF, MPONDJOOIAL, KGLBGFFIJKA);
	}
};
