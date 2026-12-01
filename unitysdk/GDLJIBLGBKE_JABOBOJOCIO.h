#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GDLJIBLGBKE_JABOBOJOCIO_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x145D8FE0)
#define GDLJIBLGBKE_JABOBOJOCIO__CTOR_OFFSET UNITYSDK_OFFSET(0x145D8FD0)

inline static constexpr unsigned int GDLJIBLGBKE_JABOBOJOCIO_TypeDefinitionIndex = 41307;

class GDLJIBLGBKE_JABOBOJOCIO : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_JABOBOJOCIO__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_JABOBOJOCIO_EPOHBLMEBHH_OFFSET))(this);
	}
};
