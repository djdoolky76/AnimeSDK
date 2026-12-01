#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGAJKDFPLE.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define FKANNDNOOKD_FJPONDDFIKE_MNLKOGLGFFJ_OFFSET UNITYSDK_OFFSET(0x1405CE40)
#define FKANNDNOOKD_FJPONDDFIKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1405CE30)

inline static constexpr unsigned int FKANNDNOOKD_FJPONDDFIKE_TypeDefinitionIndex = 54584;

class FKANNDNOOKD_FJPONDDFIKE : public ::System::Object
{
public:
	::System::Action* BKLFOEAEBJL; // 0x10
	::System::Action_1<::System::Boolean>* KCNBAANIDGJ; // 0x18
	::System::Single JGGCDEIGBEF; // 0x20
	::System::Single ODKDMMPAKFC; // 0x24
	::System::Single MBKKGOHIBNJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKANNDNOOKD_FJPONDDFIKE__CTOR_OFFSET))(this);
	}

	::System::Void MNLKOGLGFFJ(::AOGAJKDFPLE DEHBIPOAKJB)
	{
		return ((::System::Void(*)(::PVOID, ::AOGAJKDFPLE))((::PBYTE)hIl2Cpp + FKANNDNOOKD_FJPONDDFIKE_MNLKOGLGFFJ_OFFSET))(this, DEHBIPOAKJB);
	}
};
