#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LHIPDJIHPAK_BBJNEDKMOEA_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x183D1470)
#define LHIPDJIHPAK_BBJNEDKMOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x183D1460)

inline static constexpr unsigned int LHIPDJIHPAK_BBJNEDKMOEA_TypeDefinitionIndex = 76724;

class LHIPDJIHPAK_BBJNEDKMOEA : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_BBJNEDKMOEA__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_BBJNEDKMOEA_EPOHBLMEBHH_OFFSET))(this);
	}
};
