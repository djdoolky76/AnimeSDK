#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HBLPFKGOHEH_DCNDMIIEGEB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF7120)

inline static constexpr unsigned int HBLPFKGOHEH_DCNDMIIEGEB_TypeDefinitionIndex = 59941;

class HBLPFKGOHEH_DCNDMIIEGEB : public ::System::Object
{
public:
	::System::Action* LHPEHKBGLPD; // 0x10
	::System::Int32 KIIBMJHNODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_DCNDMIIEGEB__CTOR_OFFSET))(this);
	}
};
