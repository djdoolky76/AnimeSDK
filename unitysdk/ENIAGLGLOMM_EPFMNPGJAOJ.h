#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENIAGLGLOMM;
namespace System { class Action; }

#define ENIAGLGLOMM_EPFMNPGJAOJ_DHAIOHNFHHA_OFFSET UNITYSDK_OFFSET(0x154D8D70)
#define ENIAGLGLOMM_EPFMNPGJAOJ_GEPEFBBFEGB_OFFSET UNITYSDK_OFFSET(0x154D8D40)
#define ENIAGLGLOMM_EPFMNPGJAOJ_GJFBCBMJPHN_OFFSET UNITYSDK_OFFSET(0x154D8B30)
#define ENIAGLGLOMM_EPFMNPGJAOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x154D8B20)

inline static constexpr unsigned int ENIAGLGLOMM_EPFMNPGJAOJ_TypeDefinitionIndex = 74257;

class ENIAGLGLOMM_EPFMNPGJAOJ : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::ENIAGLGLOMM* FNBOEMNMCMG; // 0x20
	::System::Action* LGOKIMCFNJN; // 0x28
	::System::Int32 NLCCBBFLFMB; // 0x30
	::System::Boolean EBKGJBKJPPJ; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_EPFMNPGJAOJ__CTOR_OFFSET))(this);
	}

	::System::Void GJFBCBMJPHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_EPFMNPGJAOJ_GJFBCBMJPHN_OFFSET))(this);
	}

	::System::Void GEPEFBBFEGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_EPFMNPGJAOJ_GEPEFBBFEGB_OFFSET))(this);
	}

	::System::Void DHAIOHNFHHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_EPFMNPGJAOJ_DHAIOHNFHHA_OFFSET))(this);
	}
};
