#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JNFHPKGHCEG_ALEJCEFPBCD_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNFHPKGHCEG_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x88F8D0)
#define JNFHPKGHCEG_CLDBJGECGMM_OFFSET UNITYSDK_OFFSET(0x88F7D0)
#define JNFHPKGHCEG_DIHGPCFGHFK_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define JNFHPKGHCEG_EGAIAEEDNEK_OFFSET UNITYSDK_OFFSET(0x3D0410)
#define JNFHPKGHCEG_FBMBGLDCCPC_OFFSET UNITYSDK_OFFSET(0x88F750)
#define JNFHPKGHCEG_FPCDBBNOHAC_OFFSET UNITYSDK_OFFSET(0x88F850)
#define JNFHPKGHCEG_JPKBJCHGKOP_OFFSET UNITYSDK_OFFSET(0x88F960)
#define JNFHPKGHCEG_PMABLPLCLIP_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define JNFHPKGHCEG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x88F740)

inline static constexpr unsigned int JNFHPKGHCEG_TypeDefinitionIndex = 94704;

struct alignas(8) JNFHPKGHCEG
{
	::System::String* DAPOADCMDJA; // 0x10
	::System::String* FLAAKIDJEPE; // 0x18
	::System::String* IFDIHMKFDAI; // 0x20
	::System::String* CEIEKJDDPAF; // 0x28
	::System::Boolean DKJMCAELDNI; // 0x30
	::System::Byte _padding0[0x7];
	::System::String* BHENDPNPKGP; // 0x38

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_TOSTRING_OFFSET))(this);
	}

	::System::String* EGAIAEEDNEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_EGAIAEEDNEK_OFFSET))(this);
	}

	::System::Void FBMBGLDCCPC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_FBMBGLDCCPC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ALEJCEFPBCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_ALEJCEFPBCD_OFFSET))(this);
	}

	::System::String* DIHGPCFGHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_DIHGPCFGHFK_OFFSET))(this);
	}

	::System::Void CLDBJGECGMM(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_CLDBJGECGMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FPCDBBNOHAC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_FPCDBBNOHAC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void JPKBJCHGKOP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_JPKBJCHGKOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PMABLPLCLIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFHPKGHCEG_PMABLPLCLIP_OFFSET))(this);
	}
};
