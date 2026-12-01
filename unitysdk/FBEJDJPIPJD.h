#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"

namespace System { class String; }

#define FBEJDJPIPJD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17743270)
#define FBEJDJPIPJD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x177433A0)
#define FBEJDJPIPJD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17743300)
#define FBEJDJPIPJD__CCTOR_OFFSET UNITYSDK_OFFSET(0x177431F0)
#define FBEJDJPIPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17743260)

inline static constexpr unsigned int FBEJDJPIPJD_TypeDefinitionIndex = 96601;

class FBEJDJPIPJD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB9; // 0x0
	::System::String* GEPOEEEGJNF; // 0x20
	::System::Double NGDGDKNAKJH; // 0x28
	::System::Double GFNEKIMJPBP; // 0x30
	::System::UInt32 CMGLPJIIFPP; // 0x38
	::MoleMole::Config::BaseProperty AGIGAPLLOKG; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBEJDJPIPJD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEJDJPIPJD__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEJDJPIPJD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 CKHNDEMFBII, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* JGJJPMACDAC, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FBEJDJPIPJD_PJPMNEMEHCJ_OFFSET))(this, CKHNDEMFBII, EDLHIBBHHIK, JGJJPMACDAC, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEJDJPIPJD_KNGGFBIANFE_OFFSET))(this);
	}
};
