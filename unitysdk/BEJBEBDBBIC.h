#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIECDHEHID.h"

namespace UnityEngine { class Transform; }

#define BEJBEBDBBIC__CTOR_OFFSET UNITYSDK_OFFSET(0x13743D60)

inline static constexpr unsigned int BEJBEBDBBIC_TypeDefinitionIndex = 77350;

class BEJBEBDBBIC : public ::DPIECDHEHID
{
public:
	::UnityEngine::Transform* JPPMIAGCHLJ; // 0x48
	::System::Single MKGLMHKKELL; // 0x50
	::System::Boolean OOBEJCBKIDD; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJBEBDBBIC__CTOR_OFFSET))(this);
	}
};
