#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/KCOPAGAKEED.h"

#define CALOJBJIHBN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1748BB10)
#define CALOJBJIHBN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1748B990)
#define CALOJBJIHBN_JJOPOBBFDPC_OFFSET UNITYSDK_OFFSET(0x1748BBB0)
#define CALOJBJIHBN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1748BA20)
#define CALOJBJIHBN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1748B890)
#define CALOJBJIHBN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1748BAB0)
#define CALOJBJIHBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1748B910)
#define CALOJBJIHBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1748B980)

inline static constexpr unsigned int CALOJBJIHBN_TypeDefinitionIndex = 39309;

class CALOJBJIHBN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x107; // 0x0
	::System::UInt32 MKDHNCGFOGE; // 0x20
	::System::Int32 MDLPJLIAGLE; // 0x24
	::KCOPAGAKEED FGOKAIFHHEN; // 0x28
	::System::Boolean MJALHHALLOM; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CALOJBJIHBN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALOJBJIHBN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALOJBJIHBN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALOJBJIHBN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALOJBJIHBN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::KCOPAGAKEED PGKBOOACMMK, ::System::Int32 PMEHBHFAOEK, ::System::UInt32 PGHBNECKKDN)
	{
		return ((::System::Void(*)(::PVOID, ::KCOPAGAKEED, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + CALOJBJIHBN_PJPMNEMEHCJ_OFFSET))(this, PGKBOOACMMK, PMEHBHFAOEK, PGHBNECKKDN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALOJBJIHBN_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void JJOPOBBFDPC(::KCOPAGAKEED PGKBOOACMMK)
	{
		return ((::System::Void(*)(::PVOID, ::KCOPAGAKEED))((::PBYTE)hIl2Cpp + CALOJBJIHBN_JJOPOBBFDPC_OFFSET))(this, PGKBOOACMMK);
	}
};
