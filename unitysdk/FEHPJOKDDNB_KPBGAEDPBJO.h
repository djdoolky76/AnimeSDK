#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEHPJOKDDNB_KPBGAEDPBJO_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x184D3410)
#define FEHPJOKDDNB_KPBGAEDPBJO__CTOR_OFFSET UNITYSDK_OFFSET(0x184D3400)

inline static constexpr unsigned int FEHPJOKDDNB_KPBGAEDPBJO_TypeDefinitionIndex = 69784;

class FEHPJOKDDNB_KPBGAEDPBJO : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_KPBGAEDPBJO__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_KPBGAEDPBJO_EPOHBLMEBHH_OFFSET))(this);
	}
};
