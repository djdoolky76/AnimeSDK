#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LCNGINAHBEI_DJOLNABKKJM_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x159780F0)
#define LCNGINAHBEI_DJOLNABKKJM__CTOR_OFFSET UNITYSDK_OFFSET(0x159780E0)

inline static constexpr unsigned int LCNGINAHBEI_DJOLNABKKJM_TypeDefinitionIndex = 62475;

class LCNGINAHBEI_DJOLNABKKJM : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNGINAHBEI_DJOLNABKKJM__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNGINAHBEI_DJOLNABKKJM_EPOHBLMEBHH_OFFSET))(this);
	}
};
