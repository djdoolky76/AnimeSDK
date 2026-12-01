#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HFEHHKPOOBJ_PCKPFHCNPBG_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x188B28C0)
#define HFEHHKPOOBJ_PCKPFHCNPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x188B28B0)

inline static constexpr unsigned int HFEHHKPOOBJ_PCKPFHCNPBG_TypeDefinitionIndex = 46761;

class HFEHHKPOOBJ_PCKPFHCNPBG : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFEHHKPOOBJ_PCKPFHCNPBG__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFEHHKPOOBJ_PCKPFHCNPBG_EPOHBLMEBHH_OFFSET))(this);
	}
};
