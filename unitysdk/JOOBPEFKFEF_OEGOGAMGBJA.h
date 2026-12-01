#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOOBPEFKFEF;
namespace System { class Action; }

#define JOOBPEFKFEF_OEGOGAMGBJA_GLGILEPPMHD_OFFSET UNITYSDK_OFFSET(0x1792FBE0)
#define JOOBPEFKFEF_OEGOGAMGBJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1792FBD0)

inline static constexpr unsigned int JOOBPEFKFEF_OEGOGAMGBJA_TypeDefinitionIndex = 63461;

class JOOBPEFKFEF_OEGOGAMGBJA : public ::System::Object
{
public:
	::JOOBPEFKFEF* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::UInt32 LKPLLCPOEFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_OEGOGAMGBJA__CTOR_OFFSET))(this);
	}

	::System::Void GLGILEPPMHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_OEGOGAMGBJA_GLGILEPPMHD_OFFSET))(this);
	}
};
