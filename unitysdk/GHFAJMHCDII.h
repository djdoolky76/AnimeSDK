#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMCMGHIFKFE.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/OEGKNJEILKM.h"

#define GHFAJMHCDII_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11702AB0)
#define GHFAJMHCDII_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11702B40)
#define GHFAJMHCDII_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x11702BD0)
#define GHFAJMHCDII__CCTOR_OFFSET UNITYSDK_OFFSET(0x11702A30)
#define GHFAJMHCDII__CTOR_OFFSET UNITYSDK_OFFSET(0x11702AA0)

inline static constexpr unsigned int GHFAJMHCDII_TypeDefinitionIndex = 62472;

class GHFAJMHCDII : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xAA; // 0x0
	::System::Single AECLHNKEKLK; // 0x20
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x24
	::DMCMGHIFKFE MLPGIOIFGPK; // 0x28
	::System::Boolean HAONNKEHEPL; // 0x48
	::System::Byte _padding0[0x3];
	::OEGKNJEILKM CONKBBGLKJM; // 0x4C
	::System::Single JELEMDACHCL; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHFAJMHCDII__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFAJMHCDII__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFAJMHCDII_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHFAJMHCDII_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::DMCMGHIFKFE MLPGIOIFGPK, ::System::Boolean OECLGIDBAPB)
	{
		return ((::System::Void(*)(::PVOID, ::DMCMGHIFKFE, ::System::Boolean))((::PBYTE)hIl2Cpp + GHFAJMHCDII_PJPMNEMEHCJ_OFFSET))(this, MLPGIOIFGPK, OECLGIDBAPB);
	}
};
