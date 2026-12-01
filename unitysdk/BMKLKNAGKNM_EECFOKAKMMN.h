#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BMKLKNAGKNM_EECFOKAKMMN_FOBECEFENBH_OFFSET UNITYSDK_OFFSET(0x1391CDF0)
#define BMKLKNAGKNM_EECFOKAKMMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1391CDE0)

inline static constexpr unsigned int BMKLKNAGKNM_EECFOKAKMMN_TypeDefinitionIndex = 51204;

class BMKLKNAGKNM_EECFOKAKMMN : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28
	::System::Int32 IOOINAFEACL; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EECFOKAKMMN__CTOR_OFFSET))(this);
	}

	::System::Void FOBECEFENBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_EECFOKAKMMN_FOBECEFENBH_OFFSET))(this);
	}
};
