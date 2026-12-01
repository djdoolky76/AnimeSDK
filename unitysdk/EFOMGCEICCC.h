#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define EFOMGCEICCC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19F266C0)
#define EFOMGCEICCC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19F26520)
#define EFOMGCEICCC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19F26760)
#define EFOMGCEICCC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19F26420)
#define EFOMGCEICCC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19F265B0)
#define EFOMGCEICCC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F264A0)
#define EFOMGCEICCC__CTOR_OFFSET UNITYSDK_OFFSET(0x19F26510)

inline static constexpr unsigned int EFOMGCEICCC_TypeDefinitionIndex = 77602;

class EFOMGCEICCC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA5; // 0x0
	::System::String* GCJIMELCPIO; // 0x20
	::System::Single MMCPNGAKDIO; // 0x28
	::System::UInt32 FDJGMFKPPJK; // 0x2C
	::System::Single GLPHAMCHDFP; // 0x30
	::System::Single PMKHPEHGFCK; // 0x34
	::System::Single FGLDMBHHEEL; // 0x38
	::System::Single OPGGBFHGOJJ; // 0x3C
	::System::Boolean BJCJCPMBDGF; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFOMGCEICCC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMGCEICCC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMGCEICCC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMGCEICCC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GDNBCIDDGGF, ::System::Single ALJGDKLNCGA, ::System::Single MBKGMHHMONN, ::System::Single LDHKOLFCBAI, ::System::Single LAACOGMEOHF, ::System::Single JLLJMOMDGAO, ::System::Boolean PGBGFMHOLNN, ::System::UInt32 MGACFDHJJGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + EFOMGCEICCC_PJPMNEMEHCJ_OFFSET))(this, GDNBCIDDGGF, ALJGDKLNCGA, MBKGMHHMONN, LDHKOLFCBAI, LAACOGMEOHF, JLLJMOMDGAO, PGBGFMHOLNN, MGACFDHJJGB);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMGCEICCC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMGCEICCC_KNGGFBIANFE_OFFSET))(this);
	}
};
