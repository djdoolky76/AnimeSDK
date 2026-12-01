#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BLJOHAIMIBD_BPKDBGABKKP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x18466F30)
#define BLJOHAIMIBD_BPKDBGABKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x18466F20)

inline static constexpr unsigned int BLJOHAIMIBD_BPKDBGABKKP_TypeDefinitionIndex = 49499;

class BLJOHAIMIBD_BPKDBGABKKP : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_BPKDBGABKKP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_BPKDBGABKKP_EPOHBLMEBHH_OFFSET))(this);
	}
};
