#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OGFJLJPPCKJ_EOAIBIPHCOO_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x14140E40)
#define OGFJLJPPCKJ_EOAIBIPHCOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14140E30)

inline static constexpr unsigned int OGFJLJPPCKJ_EOAIBIPHCOO_TypeDefinitionIndex = 65219;

class OGFJLJPPCKJ_EOAIBIPHCOO : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFJLJPPCKJ_EOAIBIPHCOO__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFJLJPPCKJ_EOAIBIPHCOO_EPOHBLMEBHH_OFFSET))(this);
	}
};
