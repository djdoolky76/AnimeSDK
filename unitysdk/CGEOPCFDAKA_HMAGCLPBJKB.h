#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGEOPCFDAKA;
namespace System { class Action; }

#define CGEOPCFDAKA_HMAGCLPBJKB_GKEEDCCIHKF_OFFSET UNITYSDK_OFFSET(0x17BD11C0)
#define CGEOPCFDAKA_HMAGCLPBJKB__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD11B0)

inline static constexpr unsigned int CGEOPCFDAKA_HMAGCLPBJKB_TypeDefinitionIndex = 76116;

class CGEOPCFDAKA_HMAGCLPBJKB : public ::System::Object
{
public:
	::CGEOPCFDAKA* FNBOEMNMCMG; // 0x10
	::System::Action* IBJJLJBOELM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEOPCFDAKA_HMAGCLPBJKB__CTOR_OFFSET))(this);
	}

	::System::Void GKEEDCCIHKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEOPCFDAKA_HMAGCLPBJKB_GKEEDCCIHKF_OFFSET))(this);
	}
};
