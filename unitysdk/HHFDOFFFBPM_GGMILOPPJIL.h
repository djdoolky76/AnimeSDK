#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HHFDOFFFBPM_GGMILOPPJIL_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0xCFF9B90)
#define HHFDOFFFBPM_GGMILOPPJIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF9B80)

inline static constexpr unsigned int HHFDOFFFBPM_GGMILOPPJIL_TypeDefinitionIndex = 66303;

class HHFDOFFFBPM_GGMILOPPJIL : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_GGMILOPPJIL__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_GGMILOPPJIL_EPOHBLMEBHH_OFFSET))(this);
	}
};
