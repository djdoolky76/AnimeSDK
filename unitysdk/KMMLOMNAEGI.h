#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KMMLOMNAEGI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19746950)
#define KMMLOMNAEGI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x197468B0)
#define KMMLOMNAEGI_EOEHNIEFOBH_OFFSET UNITYSDK_OFFSET(0x197469F0)
#define KMMLOMNAEGI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19746A60)
#define KMMLOMNAEGI_MFKENNGJNHI_OFFSET UNITYSDK_OFFSET(0x19746940)
#define KMMLOMNAEGI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x197467B0)
#define KMMLOMNAEGI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19746A00)
#define KMMLOMNAEGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x19746830)
#define KMMLOMNAEGI__CTOR_OFFSET UNITYSDK_OFFSET(0x197468A0)

inline static constexpr unsigned int KMMLOMNAEGI_TypeDefinitionIndex = 87620;

class KMMLOMNAEGI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x160; // 0x0
	::System::UInt32 _KCBOHGNIHIG_k__BackingField; // 0x20
	::System::Int32 PEFNCJPNLBA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMMLOMNAEGI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLOMNAEGI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLOMNAEGI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLOMNAEGI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void MFKENNGJNHI(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMMLOMNAEGI_MFKENNGJNHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLOMNAEGI_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::UInt32 EOEHNIEFOBH()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLOMNAEGI_EOEHNIEFOBH_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 PEFNCJPNLBA, ::System::UInt32 OBDOPGEENFB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + KMMLOMNAEGI_PJPMNEMEHCJ_OFFSET))(this, PEFNCJPNLBA, OBDOPGEENFB);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLOMNAEGI_KNGGFBIANFE_OFFSET))(this);
	}
};
