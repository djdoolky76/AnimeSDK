#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PGLGCCJBPIL_JFAEDBILADD_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x165FC8C0)
#define PGLGCCJBPIL_JFAEDBILADD__CTOR_OFFSET UNITYSDK_OFFSET(0x165FC8B0)

inline static constexpr unsigned int PGLGCCJBPIL_JFAEDBILADD_TypeDefinitionIndex = 66451;

class PGLGCCJBPIL_JFAEDBILADD : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_JFAEDBILADD__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_JFAEDBILADD_EPOHBLMEBHH_OFFSET))(this);
	}
};
