#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DNFKEEEOPBC_BDNDDAIJAJG_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x176805F0)
#define DNFKEEEOPBC_BDNDDAIJAJG__CTOR_OFFSET UNITYSDK_OFFSET(0x176805E0)

inline static constexpr unsigned int DNFKEEEOPBC_BDNDDAIJAJG_TypeDefinitionIndex = 85569;

class DNFKEEEOPBC_BDNDDAIJAJG : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFKEEEOPBC_BDNDDAIJAJG__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFKEEEOPBC_BDNDDAIJAJG_EPOHBLMEBHH_OFFSET))(this);
	}
};
