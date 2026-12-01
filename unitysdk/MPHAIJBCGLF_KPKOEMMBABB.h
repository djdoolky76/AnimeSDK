#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MPHAIJBCGLF_KPKOEMMBABB_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x16BC2A40)
#define MPHAIJBCGLF_KPKOEMMBABB__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC2A30)

inline static constexpr unsigned int MPHAIJBCGLF_KPKOEMMBABB_TypeDefinitionIndex = 54011;

class MPHAIJBCGLF_KPKOEMMBABB : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHAIJBCGLF_KPKOEMMBABB__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHAIJBCGLF_KPKOEMMBABB_EPOHBLMEBHH_OFFSET))(this);
	}
};
