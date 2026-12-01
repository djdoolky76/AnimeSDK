#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MEIBFDMHPDE_ANJHIJDJDIP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1268CF90)
#define MEIBFDMHPDE_ANJHIJDJDIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1268CF80)

inline static constexpr unsigned int MEIBFDMHPDE_ANJHIJDJDIP_TypeDefinitionIndex = 90253;

class MEIBFDMHPDE_ANJHIJDJDIP : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_ANJHIJDJDIP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_ANJHIJDJDIP_EPOHBLMEBHH_OFFSET))(this);
	}
};
