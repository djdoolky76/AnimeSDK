#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define CEHFDFNBPLE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1679FF80)
#define CEHFDFNBPLE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x167A0000)
#define CEHFDFNBPLE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1679FE60)
#define CEHFDFNBPLE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1679FEF0)
#define CEHFDFNBPLE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1679FD00)
#define CEHFDFNBPLE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1679FFC0)
#define CEHFDFNBPLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1679FD70)
#define CEHFDFNBPLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1679FDE0)
#define CEHFDFNBPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1679FE50)

inline static constexpr unsigned int CEHFDFNBPLE_TypeDefinitionIndex = 96581;

class CEHFDFNBPLE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA0; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEHFDFNBPLE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFDFNBPLE_DDIGBPNLHBD_OFFSET))(this);
	}
};
