#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IKHGHNENLAK_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1F9608A0)
#define POCFHCEDMHE_IKHGHNENLAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F960890)

inline static constexpr unsigned int POCFHCEDMHE_IKHGHNENLAK_TypeDefinitionIndex = 65487;

class POCFHCEDMHE_IKHGHNENLAK : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IKHGHNENLAK__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IKHGHNENLAK_EPOHBLMEBHH_OFFSET))(this);
	}
};
