#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HDEJFOEBPEC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x188AB4D0)
#define HDEJFOEBPEC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x188AB5E0)
#define HDEJFOEBPEC_LFGJKIMHPKK_OFFSET UNITYSDK_OFFSET(0x188AB670)
#define HDEJFOEBPEC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x188AB560)
#define HDEJFOEBPEC__CCTOR_OFFSET UNITYSDK_OFFSET(0x188AB450)
#define HDEJFOEBPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x188AB4C0)

inline static constexpr unsigned int HDEJFOEBPEC_TypeDefinitionIndex = 55571;

class HDEJFOEBPEC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xAC; // 0x0
	::System::Single JELEMDACHCL; // 0x20
	::System::Boolean HAONNKEHEPL; // 0x24
	::System::Byte _padding0[0x3];
	::System::Single AECLHNKEKLK; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDEJFOEBPEC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEJFOEBPEC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEJFOEBPEC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::System::Boolean OECLGIDBAPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HDEJFOEBPEC_PJPMNEMEHCJ_OFFSET))(this, FBGMCPJBBBE, NMAGGHFDNBF, OECLGIDBAPB);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEJFOEBPEC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void LFGJKIMHPKK(::System::Single FBGMCPJBBBE, ::System::Single NMAGGHFDNBF, ::System::Boolean OECLGIDBAPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HDEJFOEBPEC_LFGJKIMHPKK_OFFSET))(this, FBGMCPJBBBE, NMAGGHFDNBF, OECLGIDBAPB);
	}
};
