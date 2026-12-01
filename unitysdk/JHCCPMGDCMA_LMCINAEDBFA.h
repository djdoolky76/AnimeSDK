#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JHCCPMGDCMA_LMCINAEDBFA_FJLCNJLONGJ_OFFSET UNITYSDK_OFFSET(0x1627AF80)
#define JHCCPMGDCMA_LMCINAEDBFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1627AF70)

inline static constexpr unsigned int JHCCPMGDCMA_LMCINAEDBFA_TypeDefinitionIndex = 42823;

class JHCCPMGDCMA_LMCINAEDBFA : public ::System::Object
{
public:
	::System::Action* CHILLJENEIH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCCPMGDCMA_LMCINAEDBFA__CTOR_OFFSET))(this);
	}

	::System::Void FJLCNJLONGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCCPMGDCMA_LMCINAEDBFA_FJLCNJLONGJ_OFFSET))(this);
	}
};
