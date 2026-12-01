#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GPEHDAEBNBB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18BE8BD0)
#define GPEHDAEBNBB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18BE8AB0)
#define GPEHDAEBNBB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18BE8B40)
#define GPEHDAEBNBB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18BE89C0)
#define GPEHDAEBNBB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18BE8C70)
#define GPEHDAEBNBB__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BE8A30)
#define GPEHDAEBNBB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE8AA0)

inline static constexpr unsigned int GPEHDAEBNBB_TypeDefinitionIndex = 69953;

class GPEHDAEBNBB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x4E; // 0x0
	::System::UInt32 PGCDIEAJCHF; // 0x20
	::System::UInt32 PIGFMHLMMBA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPEHDAEBNBB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEHDAEBNBB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEHDAEBNBB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEHDAEBNBB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEHDAEBNBB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEHDAEBNBB_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GPEHDAEBNBB_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF);
	}
};
