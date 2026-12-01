#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define POLLJOKPOPP_DLAJKCGMEEA_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1CB03100)
#define POLLJOKPOPP_DLAJKCGMEEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB030F0)

inline static constexpr unsigned int POLLJOKPOPP_DLAJKCGMEEA_TypeDefinitionIndex = 58947;

class POLLJOKPOPP_DLAJKCGMEEA : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLLJOKPOPP_DLAJKCGMEEA__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLLJOKPOPP_DLAJKCGMEEA_EPOHBLMEBHH_OFFSET))(this);
	}
};
