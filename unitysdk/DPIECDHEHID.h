#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define DPIECDHEHID__CTOR_OFFSET UNITYSDK_OFFSET(0x1965EFA0)

inline static constexpr unsigned int DPIECDHEHID_TypeDefinitionIndex = 58389;

class DPIECDHEHID : public ::System::Object
{
public:
	::System::String* AFHEKBLNJGI; // 0x10
	::UnityEngine::Transform* CNKNJANGJPN; // 0x18
	::System::String* AMJFKANPIHM; // 0x20
	::System::Double CGFICMHAFHL; // 0x28
	::System::Double ONKGLBDABIF; // 0x30
	::System::Double IDBGADJBOOG; // 0x38
	::System::Double NCDEECGKJAN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIECDHEHID__CTOR_OFFSET))(this);
	}
};
