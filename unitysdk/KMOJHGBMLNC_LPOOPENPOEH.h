#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KMOJHGBMLNC_LPOOPENPOEH_HKKFFDLOJOJ_OFFSET UNITYSDK_OFFSET(0x180B0660)
#define KMOJHGBMLNC_LPOOPENPOEH__CTOR_OFFSET UNITYSDK_OFFSET(0x180B0650)

inline static constexpr unsigned int KMOJHGBMLNC_LPOOPENPOEH_TypeDefinitionIndex = 65232;

class KMOJHGBMLNC_LPOOPENPOEH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_LPOOPENPOEH__CTOR_OFFSET))(this);
	}

	::System::Void HKKFFDLOJOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_LPOOPENPOEH_HKKFFDLOJOJ_OFFSET))(this);
	}
};
