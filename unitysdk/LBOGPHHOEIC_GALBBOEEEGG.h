#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNKCPAGOOCG;
namespace System { class Action; }

#define LBOGPHHOEIC_GALBBOEEEGG_JLHNOEICGID_OFFSET UNITYSDK_OFFSET(0x13F27A10)
#define LBOGPHHOEIC_GALBBOEEEGG_POPDIIJHDLF_OFFSET UNITYSDK_OFFSET(0x13F27A00)
#define LBOGPHHOEIC_GALBBOEEEGG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F279F0)

inline static constexpr unsigned int LBOGPHHOEIC_GALBBOEEEGG_TypeDefinitionIndex = 63470;

class LBOGPHHOEIC_GALBBOEEEGG : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_GALBBOEEEGG__CTOR_OFFSET))(this);
	}

	::System::Void POPDIIJHDLF(::FNKCPAGOOCG* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNKCPAGOOCG*))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_GALBBOEEEGG_POPDIIJHDLF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JLHNOEICGID(::FNKCPAGOOCG* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNKCPAGOOCG*))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_GALBBOEEEGG_JLHNOEICGID_OFFSET))(this, OOFOCBNMLHG);
	}
};
