#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/OEGKNJEILKM.h"

#define PPJIBAGBGAM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x153C2EB0)
#define PPJIBAGBGAM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x153C3100)
#define PPJIBAGBGAM_LFGJKIMHPKK_OFFSET UNITYSDK_OFFSET(0x153C2F40)
#define PPJIBAGBGAM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x153C3040)
#define PPJIBAGBGAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x153C2E30)
#define PPJIBAGBGAM__CTOR_OFFSET UNITYSDK_OFFSET(0x153C2EA0)

inline static constexpr unsigned int PPJIBAGBGAM_TypeDefinitionIndex = 56265;

class PPJIBAGBGAM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA4; // 0x0
	::System::Double JELEMDACHCL; // 0x20
	::System::Boolean HMJMLABMBKE; // 0x28
	::System::Boolean CHINOMOKJJE; // 0x29
	::System::Boolean BJJJLLBGDLH; // 0x2A
	::System::Boolean HAONNKEHEPL; // 0x2B
	::System::Single AECLHNKEKLK; // 0x2C
	::System::UInt32 OHKFFMLOMBJ; // 0x30
	::OEGKNJEILKM CONKBBGLKJM; // 0x34
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPJIBAGBGAM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJIBAGBGAM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJIBAGBGAM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void LFGJKIMHPKK(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::System::Boolean OECLGIDBAPB, ::System::Boolean NEGKEJOILCO, ::System::Boolean HDEPBACMBPB, ::OEGKNJEILKM NPIIHABJEJF, ::System::UInt32 GCLJFMIFEOH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::OEGKNJEILKM, ::System::UInt32))((::PBYTE)hIl2Cpp + PPJIBAGBGAM_LFGJKIMHPKK_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, OECLGIDBAPB, NEGKEJOILCO, HDEPBACMBPB, NPIIHABJEJF, GCLJFMIFEOH);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Double NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB, ::System::UInt32 GCLJFMIFEOH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Double, ::OEGKNJEILKM, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + PPJIBAGBGAM_PJPMNEMEHCJ_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB, GCLJFMIFEOH);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJIBAGBGAM_KNGGFBIANFE_OFFSET))(this);
	}
};
