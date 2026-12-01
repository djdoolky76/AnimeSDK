#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MHEFAEELCFI_INGCHHCCINL_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1D9F88B0)
#define MHEFAEELCFI_INGCHHCCINL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F88A0)

inline static constexpr unsigned int MHEFAEELCFI_INGCHHCCINL_TypeDefinitionIndex = 61635;

class MHEFAEELCFI_INGCHHCCINL : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFAEELCFI_INGCHHCCINL__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFAEELCFI_INGCHHCCINL_EPOHBLMEBHH_OFFSET))(this);
	}
};
