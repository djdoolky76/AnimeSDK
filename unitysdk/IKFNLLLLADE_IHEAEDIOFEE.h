#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IKFNLLLLADE_IHEAEDIOFEE_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x169B6E70)
#define IKFNLLLLADE_IHEAEDIOFEE__CTOR_OFFSET UNITYSDK_OFFSET(0x169B6E60)

inline static constexpr unsigned int IKFNLLLLADE_IHEAEDIOFEE_TypeDefinitionIndex = 89460;

class IKFNLLLLADE_IHEAEDIOFEE : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFNLLLLADE_IHEAEDIOFEE__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFNLLLLADE_IHEAEDIOFEE_EPOHBLMEBHH_OFFSET))(this);
	}
};
