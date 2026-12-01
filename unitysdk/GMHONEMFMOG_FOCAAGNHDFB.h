#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENIDGAPGBJO;
class GMHONEMFMOG;
namespace System { class Action; }

#define GMHONEMFMOG_FOCAAGNHDFB_ADHPKELPEKJ_OFFSET UNITYSDK_OFFSET(0x1789A0B0)
#define GMHONEMFMOG_FOCAAGNHDFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1789A0A0)

inline static constexpr unsigned int GMHONEMFMOG_FOCAAGNHDFB_TypeDefinitionIndex = 61646;

class GMHONEMFMOG_FOCAAGNHDFB : public ::System::Object
{
public:
	::ENIDGAPGBJO* OAFGFIDIJFO; // 0x10
	::System::Action* OKLKICEBIOH; // 0x18
	::GMHONEMFMOG* FNBOEMNMCMG; // 0x20
	::System::Boolean NIFHJNGCLAP; // 0x28
	::System::Byte _padding0[0x7];
	::System::UInt64 EAFENCHMNGH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_FOCAAGNHDFB__CTOR_OFFSET))(this);
	}

	::System::Void ADHPKELPEKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_FOCAAGNHDFB_ADHPKELPEKJ_OFFSET))(this);
	}
};
