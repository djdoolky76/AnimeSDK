#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DOIMMAJHIHG_BOMDOLMBOIA_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x161DC3D0)
#define DOIMMAJHIHG_BOMDOLMBOIA__CTOR_OFFSET UNITYSDK_OFFSET(0x161DC3C0)

inline static constexpr unsigned int DOIMMAJHIHG_BOMDOLMBOIA_TypeDefinitionIndex = 77539;

class DOIMMAJHIHG_BOMDOLMBOIA : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIMMAJHIHG_BOMDOLMBOIA__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIMMAJHIHG_BOMDOLMBOIA_EPOHBLMEBHH_OFFSET))(this);
	}
};
