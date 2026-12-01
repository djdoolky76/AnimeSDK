#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCKDNLBEEOO.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define JOFDCHPMBLE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x10B73CE0)
#define JOFDCHPMBLE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x10B73D70)
#define JOFDCHPMBLE_LJHEJFCHJFB_OFFSET UNITYSDK_OFFSET(0x10B73E00)
#define JOFDCHPMBLE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x10B73E40)
#define JOFDCHPMBLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B73C60)
#define JOFDCHPMBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x10B73CD0)

inline static constexpr unsigned int JOFDCHPMBLE_TypeDefinitionIndex = 96504;

class JOFDCHPMBLE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x143; // 0x0
	::DCKDNLBEEOO JPEAGKLDEDP; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOFDCHPMBLE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFDCHPMBLE__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFDCHPMBLE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFDCHPMBLE_KNGGFBIANFE_OFFSET))(this);
	}

	::DCKDNLBEEOO LJHEJFCHJFB()
	{
		return ((::DCKDNLBEEOO(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFDCHPMBLE_LJHEJFCHJFB_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::DCKDNLBEEOO PFAJIJLOCEI)
	{
		return ((::System::Void(*)(::PVOID, ::DCKDNLBEEOO))((::PBYTE)hIl2Cpp + JOFDCHPMBLE_PJPMNEMEHCJ_OFFSET))(this, PFAJIJLOCEI);
	}
};
