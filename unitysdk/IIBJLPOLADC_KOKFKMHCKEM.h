#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIBJLPOLADC;
namespace System { class Action; }

#define IIBJLPOLADC_KOKFKMHCKEM_AOGPKEOGKLG_OFFSET UNITYSDK_OFFSET(0x146F4320)
#define IIBJLPOLADC_KOKFKMHCKEM_LLCBPEPFOND_OFFSET UNITYSDK_OFFSET(0x146F4360)
#define IIBJLPOLADC_KOKFKMHCKEM__CTOR_OFFSET UNITYSDK_OFFSET(0x146F3E60)

inline static constexpr unsigned int IIBJLPOLADC_KOKFKMHCKEM_TypeDefinitionIndex = 71624;

class IIBJLPOLADC_KOKFKMHCKEM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::IIBJLPOLADC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_KOKFKMHCKEM__CTOR_OFFSET))(this);
	}

	::System::Void AOGPKEOGKLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_KOKFKMHCKEM_AOGPKEOGKLG_OFFSET))(this);
	}

	::System::Void LLCBPEPFOND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_KOKFKMHCKEM_LLCBPEPFOND_OFFSET))(this);
	}
};
