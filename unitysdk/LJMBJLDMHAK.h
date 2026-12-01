#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/PMJOGHGIFDL.h"

namespace System { class String; }

#define LJMBJLDMHAK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x136009F0)
#define LJMBJLDMHAK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x136008D0)
#define LJMBJLDMHAK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13600960)
#define LJMBJLDMHAK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13600A30)
#define LJMBJLDMHAK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13600740)
#define LJMBJLDMHAK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13600850)
#define LJMBJLDMHAK__CTOR_OFFSET UNITYSDK_OFFSET(0x136008C0)

inline static constexpr unsigned int LJMBJLDMHAK_TypeDefinitionIndex = 55231;

class LJMBJLDMHAK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x75; // 0x0
	::System::String* BGMJBPILAPC; // 0x20
	::System::UInt32 EEAKOBMPEHF; // 0x28
	::PMJOGHGIFDL AFOFPABIDKL; // 0x2C
	::System::UInt32 ODFFABDEHPL; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJMBJLDMHAK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMBJLDMHAK__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMBJLDMHAK_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMBJLDMHAK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMBJLDMHAK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMBJLDMHAK_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 MBKLLEJKKFN, ::PMJOGHGIFDL DNAJPNGGKGF, ::System::UInt32 MOKIADKOPJF, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::PMJOGHGIFDL, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + LJMBJLDMHAK_PJPMNEMEHCJ_OFFSET))(this, MBKLLEJKKFN, DNAJPNGGKGF, MOKIADKOPJF, GDNBCIDDGGF);
	}
};
