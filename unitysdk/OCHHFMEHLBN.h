#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define OCHHFMEHLBN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x149F08E0)
#define OCHHFMEHLBN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x149F09B0)
#define OCHHFMEHLBN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x149F0850)
#define OCHHFMEHLBN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x149F0920)
#define OCHHFMEHLBN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x149F0750)
#define OCHHFMEHLBN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x149F05C0)
#define OCHHFMEHLBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x149F07D0)
#define OCHHFMEHLBN__CTOR_OFFSET UNITYSDK_OFFSET(0x149F0840)

inline static constexpr unsigned int OCHHFMEHLBN_TypeDefinitionIndex = 66983;

class OCHHFMEHLBN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE0; // 0x0
	::System::String* LMHCNPGAKFB; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCHHFMEHLBN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHHFMEHLBN__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHHFMEHLBN_TOSTRING_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHHFMEHLBN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHHFMEHLBN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHHFMEHLBN_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHHFMEHLBN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHHFMEHLBN_DDIGBPNLHBD_OFFSET))(this);
	}
};
