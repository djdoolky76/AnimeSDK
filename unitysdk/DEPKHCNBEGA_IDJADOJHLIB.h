#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DEPKHCNBEGA_IDJADOJHLIB_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x192F8040)
#define DEPKHCNBEGA_IDJADOJHLIB__CTOR_OFFSET UNITYSDK_OFFSET(0x192F8030)

inline static constexpr unsigned int DEPKHCNBEGA_IDJADOJHLIB_TypeDefinitionIndex = 47403;

class DEPKHCNBEGA_IDJADOJHLIB : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_IDJADOJHLIB__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_IDJADOJHLIB_EPOHBLMEBHH_OFFSET))(this);
	}
};
