#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EPLCGPCBFMK_KDLNBONDHNI_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x19BAEF60)
#define EPLCGPCBFMK_KDLNBONDHNI__CTOR_OFFSET UNITYSDK_OFFSET(0x19BAEF50)

inline static constexpr unsigned int EPLCGPCBFMK_KDLNBONDHNI_TypeDefinitionIndex = 49522;

class EPLCGPCBFMK_KDLNBONDHNI : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLCGPCBFMK_KDLNBONDHNI__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLCGPCBFMK_KDLNBONDHNI_EPOHBLMEBHH_OFFSET))(this);
	}
};
