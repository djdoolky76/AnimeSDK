#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/OEGKNJEILKM.h"
#include "unitysdk/System/ValueType.h"

#define APCMKILJHNI_LFGJKIMHPKK_OFFSET UNITYSDK_OFFSET(0x772560)
#define APCMKILJHNI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x7726B0)

inline static constexpr unsigned int APCMKILJHNI_TypeDefinitionIndex = 56441;

struct alignas(4) APCMKILJHNI
{
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x10
	::System::Single AECLHNKEKLK; // 0x14
	::System::Double JELEMDACHCL; // 0x18
	::System::Boolean HAONNKEHEPL; // 0x20
	::System::Boolean BJJJLLBGDLH; // 0x21
	::System::Boolean CHINOMOKJJE; // 0x22
	::System::Boolean HMJMLABMBKE; // 0x23
	::OEGKNJEILKM CONKBBGLKJM; // 0x24
	::System::UInt32 CGNOHMFOIBB; // 0x28
	::System::Byte _padding0[0x4];
	::System::Double DGDBNIMDNJN; // 0x30
	::System::Boolean GPBLNEAAOJD; // 0x38

	::System::Void LFGJKIMHPKK(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::System::Boolean OECLGIDBAPB, ::System::Boolean NEGKEJOILCO, ::System::Boolean HDEPBACMBPB, ::OEGKNJEILKM NPIIHABJEJF, ::System::UInt32 GCLJFMIFEOH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::OEGKNJEILKM, ::System::UInt32))((::PBYTE)hIl2Cpp + APCMKILJHNI_LFGJKIMHPKK_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, OECLGIDBAPB, NEGKEJOILCO, HDEPBACMBPB, NPIIHABJEJF, GCLJFMIFEOH);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Double NMAGGHFDNBF, ::OEGKNJEILKM NPIIHABJEJF, ::System::Boolean OECLGIDBAPB, ::System::UInt32 GCLJFMIFEOH, ::System::Boolean INIDIDKNHIP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Double, ::OEGKNJEILKM, ::System::Boolean, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + APCMKILJHNI_PJPMNEMEHCJ_OFFSET))(this, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF, NPIIHABJEJF, OECLGIDBAPB, GCLJFMIFEOH, INIDIDKNHIP);
	}
};
