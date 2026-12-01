#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JLEHFBMMKDF_KENDBKCKBHI_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1472AA70)
#define JLEHFBMMKDF_KENDBKCKBHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1472AA60)

inline static constexpr unsigned int JLEHFBMMKDF_KENDBKCKBHI_TypeDefinitionIndex = 87627;

class JLEHFBMMKDF_KENDBKCKBHI : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_KENDBKCKBHI__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEHFBMMKDF_KENDBKCKBHI_EPOHBLMEBHH_OFFSET))(this);
	}
};
