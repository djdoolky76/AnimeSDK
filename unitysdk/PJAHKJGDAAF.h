#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define PJAHKJGDAAF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1C1A5A70)
#define PJAHKJGDAAF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1C1A5980)
#define PJAHKJGDAAF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1C1A5B10)
#define PJAHKJGDAAF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C1A5870)
#define PJAHKJGDAAF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C1A5A10)
#define PJAHKJGDAAF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C1A5900)
#define PJAHKJGDAAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A5970)

inline static constexpr unsigned int PJAHKJGDAAF_TypeDefinitionIndex = 42456;

class PJAHKJGDAAF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x6A; // 0x0
	::System::String* PCCKBOBLNFJ; // 0x20
	::System::Boolean KMGDDFDAKLJ; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJAHKJGDAAF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAHKJGDAAF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAHKJGDAAF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAHKJGDAAF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean IELOGFDHGBM, ::System::String* DAKKOPLFDLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PJAHKJGDAAF_PJPMNEMEHCJ_OFFSET))(this, IELOGFDHGBM, DAKKOPLFDLI);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAHKJGDAAF_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAHKJGDAAF_KNGGFBIANFE_OFFSET))(this);
	}
};
