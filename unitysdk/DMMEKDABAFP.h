#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DMMEKDABAFP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18BBE690)
#define DMMEKDABAFP_KNECIIEDELH_OFFSET UNITYSDK_OFFSET(0x18BBE880)
#define DMMEKDABAFP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18BBE8F0)
#define DMMEKDABAFP_LFGJKIMHPKK_OFFSET UNITYSDK_OFFSET(0x18BBE720)
#define DMMEKDABAFP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18BBE980)
#define DMMEKDABAFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BBE610)
#define DMMEKDABAFP__CTOR_OFFSET UNITYSDK_OFFSET(0x18BBE680)

inline static constexpr unsigned int DMMEKDABAFP_TypeDefinitionIndex = 85895;

class DMMEKDABAFP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA6; // 0x0
	::System::Double AECLHNKEKLK; // 0x20
	::System::Boolean HAONNKEHEPL; // 0x28
	::System::Byte _padding0[0x7];
	::System::Double JELEMDACHCL; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMMEKDABAFP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMEKDABAFP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMEKDABAFP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void LFGJKIMHPKK(::System::Double FBGMCPJBBBE, ::System::Double NMAGGHFDNBF, ::System::Boolean OECLGIDBAPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + DMMEKDABAFP_LFGJKIMHPKK_OFFSET))(this, FBGMCPJBBBE, NMAGGHFDNBF, OECLGIDBAPB);
	}

	static ::System::Double KNECIIEDELH(::System::Double CLNKAKKJGIA, ::System::Double NOIBMFMJHLC)
	{
		return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + DMMEKDABAFP_KNECIIEDELH_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMEKDABAFP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Double FBGMCPJBBBE, ::System::Double NMAGGHFDNBF, ::System::Boolean OECLGIDBAPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + DMMEKDABAFP_PJPMNEMEHCJ_OFFSET))(this, FBGMCPJBBBE, NMAGGHFDNBF, OECLGIDBAPB);
	}
};
