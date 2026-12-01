#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ECKNHCOMKEM_BKKGDELAEPP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x19B6E5A0)
#define ECKNHCOMKEM_BKKGDELAEPP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B6E590)

inline static constexpr unsigned int ECKNHCOMKEM_BKKGDELAEPP_TypeDefinitionIndex = 41851;

class ECKNHCOMKEM_BKKGDELAEPP : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_BKKGDELAEPP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_BKKGDELAEPP_EPOHBLMEBHH_OFFSET))(this);
	}
};
