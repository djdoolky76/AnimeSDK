#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ACDAAJABAOD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15771580)
#define ACDAAJABAOD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15771400)
#define ACDAAJABAOD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x157714F0)
#define ACDAAJABAOD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15771310)
#define ACDAAJABAOD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15771490)
#define ACDAAJABAOD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15771380)
#define ACDAAJABAOD__CTOR_OFFSET UNITYSDK_OFFSET(0x157713F0)

inline static constexpr unsigned int ACDAAJABAOD_TypeDefinitionIndex = 89214;

class ACDAAJABAOD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x9E; // 0x0
	::System::UInt32 PGCDIEAJCHF; // 0x20
	::System::UInt32 PIGFMHLMMBA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACDAAJABAOD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDAAJABAOD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDAAJABAOD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDAAJABAOD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ACDAAJABAOD_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDAAJABAOD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDAAJABAOD_DDIGBPNLHBD_OFFSET))(this);
	}
};
