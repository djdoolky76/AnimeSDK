#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PHDNGJNEBPB_GEIIJEDLFDE_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x18E5DDB0)
#define PHDNGJNEBPB_GEIIJEDLFDE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5DDA0)

inline static constexpr unsigned int PHDNGJNEBPB_GEIIJEDLFDE_TypeDefinitionIndex = 69009;

class PHDNGJNEBPB_GEIIJEDLFDE : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_GEIIJEDLFDE__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_GEIIJEDLFDE_EPOHBLMEBHH_OFFSET))(this);
	}
};
