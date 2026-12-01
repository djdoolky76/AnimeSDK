#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CMEEBMIJIOP_JELAPCALIJI_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x167C2A80)
#define CMEEBMIJIOP_JELAPCALIJI__CTOR_OFFSET UNITYSDK_OFFSET(0x167C2A70)

inline static constexpr unsigned int CMEEBMIJIOP_JELAPCALIJI_TypeDefinitionIndex = 43422;

class CMEEBMIJIOP_JELAPCALIJI : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEEBMIJIOP_JELAPCALIJI__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEEBMIJIOP_JELAPCALIJI_EPOHBLMEBHH_OFFSET))(this);
	}
};
