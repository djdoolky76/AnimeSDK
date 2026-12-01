#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IGPGDIKMBBD_DHDEIPLPJKA_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1A136920)
#define IGPGDIKMBBD_DHDEIPLPJKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A136910)

inline static constexpr unsigned int IGPGDIKMBBD_DHDEIPLPJKA_TypeDefinitionIndex = 76949;

class IGPGDIKMBBD_DHDEIPLPJKA : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGDIKMBBD_DHDEIPLPJKA__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGDIKMBBD_DHDEIPLPJKA_EPOHBLMEBHH_OFFSET))(this);
	}
};
