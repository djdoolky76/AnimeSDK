#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define NLIHOEHICEJ_IKOALAPHPLK_ODKNKMBLFNH_OFFSET UNITYSDK_OFFSET(0x14EC6EE0)
#define NLIHOEHICEJ_IKOALAPHPLK__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6ED0)

inline static constexpr unsigned int NLIHOEHICEJ_IKOALAPHPLK_TypeDefinitionIndex = 39425;

class NLIHOEHICEJ_IKOALAPHPLK : public ::System::Object
{
public:
	::System::String* KLMKBPDGFNI; // 0x10
	::System::Action* ACMOGFGLMLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_IKOALAPHPLK__CTOR_OFFSET))(this);
	}

	::System::Void ODKNKMBLFNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_IKOALAPHPLK_ODKNKMBLFNH_OFFSET))(this);
	}
};
