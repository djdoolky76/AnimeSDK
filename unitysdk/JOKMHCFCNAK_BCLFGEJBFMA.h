#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JOKMHCFCNAK_BCLFGEJBFMA_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1792E4E0)
#define JOKMHCFCNAK_BCLFGEJBFMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1792E4D0)

inline static constexpr unsigned int JOKMHCFCNAK_BCLFGEJBFMA_TypeDefinitionIndex = 40188;

class JOKMHCFCNAK_BCLFGEJBFMA : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKMHCFCNAK_BCLFGEJBFMA__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKMHCFCNAK_BCLFGEJBFMA_EPOHBLMEBHH_OFFSET))(this);
	}
};
