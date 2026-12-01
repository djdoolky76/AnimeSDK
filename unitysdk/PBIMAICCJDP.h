#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/OEGKNJEILKM.h"

#define PBIMAICCJDP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1929B920)
#define PBIMAICCJDP_HOFLEJAHIAP_OFFSET UNITYSDK_OFFSET(0x1929BAE0)
#define PBIMAICCJDP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1929B9B0)
#define PBIMAICCJDP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1929BA40)
#define PBIMAICCJDP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1929B8A0)
#define PBIMAICCJDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1929B910)

inline static constexpr unsigned int PBIMAICCJDP_TypeDefinitionIndex = 57369;

class PBIMAICCJDP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA9; // 0x0
	::System::Boolean HAONNKEHEPL; // 0x20
	::System::Byte _padding0[0x3];
	::OEGKNJEILKM CONKBBGLKJM; // 0x24
	::System::Single JELEMDACHCL; // 0x28
	::System::Single AECLHNKEKLK; // 0x2C
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBIMAICCJDP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIMAICCJDP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIMAICCJDP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIMAICCJDP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::OEGKNJEILKM, ::System::Boolean))((::PBYTE)hIl2Cpp + PBIMAICCJDP_PJPMNEMEHCJ_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB);
	}

	::System::Void HOFLEJAHIAP(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::OEGKNJEILKM, ::System::Boolean))((::PBYTE)hIl2Cpp + PBIMAICCJDP_HOFLEJAHIAP_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB);
	}
};
