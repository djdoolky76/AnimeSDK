#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FABBLDLBKPD;

#define FABBLDLBKPD_JDOMONKODFB_GJEGAMHFCOK_OFFSET UNITYSDK_OFFSET(0x1570C3D0)
#define FABBLDLBKPD_JDOMONKODFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1570C3C0)

inline static constexpr unsigned int FABBLDLBKPD_JDOMONKODFB_TypeDefinitionIndex = 94712;

class FABBLDLBKPD_JDOMONKODFB : public ::System::Object
{
public:
	::FABBLDLBKPD* FNBOEMNMCMG; // 0x10
	::System::Boolean ANEAANKFGOK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABBLDLBKPD_JDOMONKODFB__CTOR_OFFSET))(this);
	}

	::System::Void GJEGAMHFCOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABBLDLBKPD_JDOMONKODFB_GJEGAMHFCOK_OFFSET))(this);
	}
};
