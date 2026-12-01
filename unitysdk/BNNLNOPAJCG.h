#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"

#define BNNLNOPAJCG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x114FE950)
#define BNNLNOPAJCG_HOFLEJAHIAP_OFFSET UNITYSDK_OFFSET(0x114FEA70)
#define BNNLNOPAJCG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x114FEB00)
#define BNNLNOPAJCG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x114FE9E0)
#define BNNLNOPAJCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x114FE8D0)
#define BNNLNOPAJCG__CTOR_OFFSET UNITYSDK_OFFSET(0x114FE940)

inline static constexpr unsigned int BNNLNOPAJCG_TypeDefinitionIndex = 78275;

class BNNLNOPAJCG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD5; // 0x0
	::System::UInt32 CBHLHMABHLD; // 0x20
	::System::Single AECLHNKEKLK; // 0x24
	::System::Single JELEMDACHCL; // 0x28
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNNLNOPAJCG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNLNOPAJCG__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNLNOPAJCG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::System::UInt32 HHEDIHJFNLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + BNNLNOPAJCG_PJPMNEMEHCJ_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, HHEDIHJFNLP);
	}

	::System::Void HOFLEJAHIAP(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::System::UInt32 HHEDIHJFNLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + BNNLNOPAJCG_HOFLEJAHIAP_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, HHEDIHJFNLP);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNLNOPAJCG_KNGGFBIANFE_OFFSET))(this);
	}
};
