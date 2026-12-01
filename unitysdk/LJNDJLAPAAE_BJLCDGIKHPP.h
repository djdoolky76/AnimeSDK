#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LJNDJLAPAAE_BJLCDGIKHPP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15D961C0)
#define LJNDJLAPAAE_BJLCDGIKHPP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D961B0)

inline static constexpr unsigned int LJNDJLAPAAE_BJLCDGIKHPP_TypeDefinitionIndex = 66422;

class LJNDJLAPAAE_BJLCDGIKHPP : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDJLAPAAE_BJLCDGIKHPP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDJLAPAAE_BJLCDGIKHPP_EPOHBLMEBHH_OFFSET))(this);
	}
};
