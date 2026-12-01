#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEGBBHBKGCB_BAKNJBFKODM_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1671A410)
#define FEGBBHBKGCB_BAKNJBFKODM__CTOR_OFFSET UNITYSDK_OFFSET(0x1671A400)

inline static constexpr unsigned int FEGBBHBKGCB_BAKNJBFKODM_TypeDefinitionIndex = 75179;

class FEGBBHBKGCB_BAKNJBFKODM : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_BAKNJBFKODM__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_BAKNJBFKODM_EPOHBLMEBHH_OFFSET))(this);
	}
};
