#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class GKPBBEIPGJC;
namespace System { class Action; }
namespace System { class String; }

#define GKPBBEIPGJC_LCALGDBBCPE_OGDABPJBOND_OFFSET UNITYSDK_OFFSET(0x17CA8AC0)
#define GKPBBEIPGJC_LCALGDBBCPE__CTOR_OFFSET UNITYSDK_OFFSET(0x17CA7170)

inline static constexpr unsigned int GKPBBEIPGJC_LCALGDBBCPE_TypeDefinitionIndex = 58235;

class GKPBBEIPGJC_LCALGDBBCPE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x18
	::System::String* NHKEOFJCJNA; // 0x20
	::System::UInt32 OBDNDAMJJOJ; // 0x28
	::System::UInt32 JHAGDJGOMHF; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_LCALGDBBCPE__CTOR_OFFSET))(this);
	}

	::System::Void OGDABPJBOND(::BIAANHHBLCC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BIAANHHBLCC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_LCALGDBBCPE_OGDABPJBOND_OFFSET))(this, KGJJFADDCOI);
	}
};
