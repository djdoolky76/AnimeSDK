#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOEGOOCIDHM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define LDIMFKBGJON_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1A713880)
#define LDIMFKBGJON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1A713170)
#define LDIMFKBGJON__CTOR_OFFSET UNITYSDK_OFFSET(0x1A713870)

inline static constexpr unsigned int LDIMFKBGJON_TypeDefinitionIndex = 86562;

class LDIMFKBGJON : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* BMLHOFOKGEO; // 0x10
	::System::Single PNAINFLBFPO; // 0x18
	::System::Single BBDMNCGNJMI; // 0x1C
	::System::Single IIJILLBLPPG; // 0x20
	::UnityEngine::Vector3 HNKPIJBBEMN; // 0x24
	::System::Single LIOBAKPELBJ; // 0x30
	::System::Single PMHGODFCBPE; // 0x34
	::HOEGOOCIDHM EDLHIBBHHIK; // 0x38
	::System::Single DNMBFPEKAHD; // 0x3C
	::System::Single DOAEICBIEAN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIMFKBGJON__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIMFKBGJON_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIMFKBGJON_BAFJFFOCDAC_OFFSET))(this);
	}
};
