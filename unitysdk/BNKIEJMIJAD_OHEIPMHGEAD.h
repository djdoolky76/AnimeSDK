#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BNKIEJMIJAD_OHEIPMHGEAD_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x13924B50)
#define BNKIEJMIJAD_OHEIPMHGEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x13924B40)

inline static constexpr unsigned int BNKIEJMIJAD_OHEIPMHGEAD_TypeDefinitionIndex = 89747;

class BNKIEJMIJAD_OHEIPMHGEAD : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKIEJMIJAD_OHEIPMHGEAD__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKIEJMIJAD_OHEIPMHGEAD_EPOHBLMEBHH_OFFSET))(this);
	}
};
