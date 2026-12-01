#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HMCGGMOIACE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18B1B440)
#define HMCGGMOIACE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18B1B320)
#define HMCGGMOIACE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18B1B3B0)
#define HMCGGMOIACE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18B1B210)
#define HMCGGMOIACE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18B1B4E0)
#define HMCGGMOIACE__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B1B2A0)
#define HMCGGMOIACE__CTOR_OFFSET UNITYSDK_OFFSET(0x18B1B310)

inline static constexpr unsigned int HMCGGMOIACE_TypeDefinitionIndex = 43607;

class HMCGGMOIACE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x58; // 0x0
	::System::Int32 JDAFCGJOMFN; // 0x20
	::System::Boolean IIHLNIBNJAC; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMCGGMOIACE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCGGMOIACE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCGGMOIACE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCGGMOIACE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCGGMOIACE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCGGMOIACE_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Boolean GBKFBFNDLCL, ::System::Int32 KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + HMCGGMOIACE_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, GBKFBFNDLCL, KBOLAOHHOPB);
	}
};
