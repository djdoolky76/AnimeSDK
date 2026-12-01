#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOJJLMDJHJP;

#define HKDBOOFPOJF_HHMHJABPEAF_NAKFLDIBFAI_OFFSET UNITYSDK_OFFSET(0x11656C90)
#define HKDBOOFPOJF_HHMHJABPEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x11656C80)

inline static constexpr unsigned int HKDBOOFPOJF_HHMHJABPEAF_TypeDefinitionIndex = 54272;

class HKDBOOFPOJF_HHMHJABPEAF : public ::System::Object
{
public:
	::System::UInt32 CGOPNKBPIMM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDBOOFPOJF_HHMHJABPEAF__CTOR_OFFSET))(this);
	}

	::System::Void NAKFLDIBFAI(::EOJJLMDJHJP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EOJJLMDJHJP*))((::PBYTE)hIl2Cpp + HKDBOOFPOJF_HHMHJABPEAF_NAKFLDIBFAI_OFFSET))(this, KGJJFADDCOI);
	}
};
