#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ENBJMEGAJCI_HFLACOOPAGO_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x19F43380)
#define ENBJMEGAJCI_HFLACOOPAGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19F43370)

inline static constexpr unsigned int ENBJMEGAJCI_HFLACOOPAGO_TypeDefinitionIndex = 89912;

class ENBJMEGAJCI_HFLACOOPAGO : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_HFLACOOPAGO__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_HFLACOOPAGO_EPOHBLMEBHH_OFFSET))(this);
	}
};
