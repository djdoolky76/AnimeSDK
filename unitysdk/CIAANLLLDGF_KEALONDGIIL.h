#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CPDNBKPLANG;
namespace System { class Action; }

#define CIAANLLLDGF_KEALONDGIIL_CBLJJEKKGMG_OFFSET UNITYSDK_OFFSET(0x192BE130)
#define CIAANLLLDGF_KEALONDGIIL__CTOR_OFFSET UNITYSDK_OFFSET(0x192BE120)

inline static constexpr unsigned int CIAANLLLDGF_KEALONDGIIL_TypeDefinitionIndex = 59080;

class CIAANLLLDGF_KEALONDGIIL : public ::System::Object
{
public:
	::System::Action* AKFKAGFOKGF; // 0x10
	::System::Int32 NAOGJJPMHDM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAANLLLDGF_KEALONDGIIL__CTOR_OFFSET))(this);
	}

	::System::Void CBLJJEKKGMG(::CPDNBKPLANG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CPDNBKPLANG*))((::PBYTE)hIl2Cpp + CIAANLLLDGF_KEALONDGIIL_CBLJJEKKGMG_OFFSET))(this, KGJJFADDCOI);
	}
};
