#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LCGIPHFHGLF_BPADODEMJNC_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x159767E0)
#define LCGIPHFHGLF_BPADODEMJNC__CTOR_OFFSET UNITYSDK_OFFSET(0x159767D0)

inline static constexpr unsigned int LCGIPHFHGLF_BPADODEMJNC_TypeDefinitionIndex = 80650;

class LCGIPHFHGLF_BPADODEMJNC : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_BPADODEMJNC__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_BPADODEMJNC_EPOHBLMEBHH_OFFSET))(this);
	}
};
