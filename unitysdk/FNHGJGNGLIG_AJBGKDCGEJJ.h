#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FNHGJGNGLIG_AJBGKDCGEJJ_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x151B6B30)
#define FNHGJGNGLIG_AJBGKDCGEJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x151B6B20)

inline static constexpr unsigned int FNHGJGNGLIG_AJBGKDCGEJJ_TypeDefinitionIndex = 95982;

class FNHGJGNGLIG_AJBGKDCGEJJ : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_AJBGKDCGEJJ__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_AJBGKDCGEJJ_EPOHBLMEBHH_OFFSET))(this);
	}
};
