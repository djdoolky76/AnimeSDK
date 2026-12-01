#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AGFHCEHOJAI_HJNLJMADJMC_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1D118E70)
#define AGFHCEHOJAI_HJNLJMADJMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D118E60)

inline static constexpr unsigned int AGFHCEHOJAI_HJNLJMADJMC_TypeDefinitionIndex = 39181;

class AGFHCEHOJAI_HJNLJMADJMC : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFHCEHOJAI_HJNLJMADJMC__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFHCEHOJAI_HJNLJMADJMC_EPOHBLMEBHH_OFFSET))(this);
	}
};
