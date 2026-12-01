#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DKDBMGHLKDO_HMHAFHOHBJL_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x13AFF6D0)
#define DKDBMGHLKDO_HMHAFHOHBJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13AFF6C0)

inline static constexpr unsigned int DKDBMGHLKDO_HMHAFHOHBJL_TypeDefinitionIndex = 43086;

class DKDBMGHLKDO_HMHAFHOHBJL : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDBMGHLKDO_HMHAFHOHBJL__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDBMGHLKDO_HMHAFHOHBJL_EPOHBLMEBHH_OFFSET))(this);
	}
};
