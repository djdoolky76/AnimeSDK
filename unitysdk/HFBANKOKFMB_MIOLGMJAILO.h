#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HFBANKOKFMB;

#define HFBANKOKFMB_MIOLGMJAILO_KEAJALKCJMO_OFFSET UNITYSDK_OFFSET(0x14622210)
#define HFBANKOKFMB_MIOLGMJAILO__CTOR_OFFSET UNITYSDK_OFFSET(0x14622200)

inline static constexpr unsigned int HFBANKOKFMB_MIOLGMJAILO_TypeDefinitionIndex = 54714;

class HFBANKOKFMB_MIOLGMJAILO : public ::System::Object
{
public:
	::HFBANKOKFMB* FNBOEMNMCMG; // 0x10
	::System::Int32 PPGPOOKJKMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBANKOKFMB_MIOLGMJAILO__CTOR_OFFSET))(this);
	}

	::System::Void KEAJALKCJMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBANKOKFMB_MIOLGMJAILO_KEAJALKCJMO_OFFSET))(this);
	}
};
