#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AILFGFHKHAA_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16508AB0)
#define AILFGFHKHAA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16508940)
#define AILFGFHKHAA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16508A20)
#define AILFGFHKHAA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16508840)
#define AILFGFHKHAA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x165089D0)
#define AILFGFHKHAA__CCTOR_OFFSET UNITYSDK_OFFSET(0x165088C0)
#define AILFGFHKHAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16508930)

inline static constexpr unsigned int AILFGFHKHAA_TypeDefinitionIndex = 42033;

class AILFGFHKHAA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x166; // 0x0
	::System::Boolean KJBHBABAHIL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AILFGFHKHAA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILFGFHKHAA__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILFGFHKHAA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILFGFHKHAA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AILFGFHKHAA_PJPMNEMEHCJ_OFFSET))(this, GDNNCNNHOIB);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILFGFHKHAA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILFGFHKHAA_DDIGBPNLHBD_OFFSET))(this);
	}
};
