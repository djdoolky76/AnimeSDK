#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DBCMEDNNNIN_ODHDDEMCLBG_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x16F764E0)
#define DBCMEDNNNIN_ODHDDEMCLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16F764D0)

inline static constexpr unsigned int DBCMEDNNNIN_ODHDDEMCLBG_TypeDefinitionIndex = 66940;

class DBCMEDNNNIN_ODHDDEMCLBG : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_ODHDDEMCLBG__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_ODHDDEMCLBG_EPOHBLMEBHH_OFFSET))(this);
	}
};
