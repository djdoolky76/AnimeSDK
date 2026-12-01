#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define ADHKMGPMGEB_AAJBHKIOABN_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x19929AB0)
#define ADHKMGPMGEB_AAJBHKIOABN__CTOR_OFFSET UNITYSDK_OFFSET(0x19929C00)

inline static constexpr unsigned int ADHKMGPMGEB_AAJBHKIOABN_TypeDefinitionIndex = 43625;

class ADHKMGPMGEB_AAJBHKIOABN : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* GIJDCPCMLMK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHKMGPMGEB_AAJBHKIOABN__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHKMGPMGEB_AAJBHKIOABN_FJGEODACLDF_OFFSET))(this);
	}
};
