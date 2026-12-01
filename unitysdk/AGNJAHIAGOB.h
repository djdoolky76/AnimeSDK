#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AGNJAHIAGOB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19935990)
#define AGNJAHIAGOB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x199357E0)
#define AGNJAHIAGOB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19935900)
#define AGNJAHIAGOB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19935710)
#define AGNJAHIAGOB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19935870)
#define AGNJAHIAGOB__CCTOR_OFFSET UNITYSDK_OFFSET(0x19935760)
#define AGNJAHIAGOB__CTOR_OFFSET UNITYSDK_OFFSET(0x199357D0)

inline static constexpr unsigned int AGNJAHIAGOB_TypeDefinitionIndex = 88861;

class AGNJAHIAGOB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x2; // 0x0
	::System::UInt32 ACINCMMJOCA; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGNJAHIAGOB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNJAHIAGOB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNJAHIAGOB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNJAHIAGOB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 ACINCMMJOCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AGNJAHIAGOB_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, ACINCMMJOCA);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNJAHIAGOB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNJAHIAGOB_DDIGBPNLHBD_OFFSET))(this);
	}
};
