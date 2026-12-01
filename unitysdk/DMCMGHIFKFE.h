#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBGNBHAAGBD.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/OEGKNJEILKM.h"
#include "unitysdk/System/ValueType.h"

#define DMCMGHIFKFE_AAMMFJEOIEA_OFFSET UNITYSDK_OFFSET(0x7A54E0)
#define DMCMGHIFKFE_EGLMGAFDALE_OFFSET UNITYSDK_OFFSET(0x7A54F0)
#define DMCMGHIFKFE_HBLCGAHJMFN_OFFSET UNITYSDK_OFFSET(0x7A5710)
#define DMCMGHIFKFE_HOFLEJAHIAP_1_OFFSET UNITYSDK_OFFSET(0x7A5640)
#define DMCMGHIFKFE_HOFLEJAHIAP_OFFSET UNITYSDK_OFFSET(0x7A5560)
#define DMCMGHIFKFE_JBKONICJBCI_OFFSET UNITYSDK_OFFSET(0x7A5500)
#define DMCMGHIFKFE_LMPODOKKGAO_OFFSET UNITYSDK_OFFSET(0x406040)
#define DMCMGHIFKFE_PJPMNEMEHCJ_1_OFFSET UNITYSDK_OFFSET(0x7A5650)
#define DMCMGHIFKFE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x7A5630)

inline static constexpr unsigned int DMCMGHIFKFE_TypeDefinitionIndex = 90457;

struct alignas(4) DMCMGHIFKFE
{
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x10
	::System::Single AECLHNKEKLK; // 0x14
	::System::Double CCKEILBNFOI; // 0x18
	::System::Boolean HAONNKEHEPL; // 0x20
	::System::Byte _padding0[0x3];
	::OEGKNJEILKM CONKBBGLKJM; // 0x24
	::CBGNBHAAGBD ONFHJLMLCDN; // 0x28

	::System::Void AAMMFJEOIEA(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_AAMMFJEOIEA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single EGLMGAFDALE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_EGLMGAFDALE_OFFSET))(this);
	}

	::System::Void JBKONICJBCI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_JBKONICJBCI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HOFLEJAHIAP(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Double NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB, ::CBGNBHAAGBD ONFHJLMLCDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Double, ::OEGKNJEILKM, ::System::Boolean, ::CBGNBHAAGBD))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_HOFLEJAHIAP_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB, ONFHJLMLCDN);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB, ::CBGNBHAAGBD ONFHJLMLCDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::OEGKNJEILKM, ::System::Boolean, ::CBGNBHAAGBD))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_PJPMNEMEHCJ_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB, ONFHJLMLCDN);
	}

	::System::Void HOFLEJAHIAP_1(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB, ::CBGNBHAAGBD ONFHJLMLCDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::OEGKNJEILKM, ::System::Boolean, ::CBGNBHAAGBD))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_HOFLEJAHIAP_1_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB, ONFHJLMLCDN);
	}

	::System::Void PJPMNEMEHCJ_1(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Double NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB, ::CBGNBHAAGBD ONFHJLMLCDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Double, ::OEGKNJEILKM, ::System::Boolean, ::CBGNBHAAGBD))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_PJPMNEMEHCJ_1_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB, ONFHJLMLCDN);
	}

	::System::Void HBLCGAHJMFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_HBLCGAHJMFN_OFFSET))(this);
	}

	::System::Double LMPODOKKGAO()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + DMCMGHIFKFE_LMPODOKKGAO_OFFSET))(this);
	}
};
