#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CFFMHBFDBCL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x126E86F0)
#define CFFMHBFDBCL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x126E85D0)
#define CFFMHBFDBCL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x126E8660)
#define CFFMHBFDBCL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x126E84D0)
#define CFFMHBFDBCL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x126E8790)
#define CFFMHBFDBCL__CCTOR_OFFSET UNITYSDK_OFFSET(0x126E8550)
#define CFFMHBFDBCL__CTOR_OFFSET UNITYSDK_OFFSET(0x126E85C0)

inline static constexpr unsigned int CFFMHBFDBCL_TypeDefinitionIndex = 45910;

class CFFMHBFDBCL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x46; // 0x0
	::System::Boolean LKLEBDMAJDO; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFFMHBFDBCL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFMHBFDBCL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFMHBFDBCL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFMHBFDBCL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFMHBFDBCL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFMHBFDBCL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean DDACEBHJIGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFFMHBFDBCL_PJPMNEMEHCJ_OFFSET))(this, DDACEBHJIGP);
	}
};
