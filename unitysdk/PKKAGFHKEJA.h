#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PKKAGFHKEJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E172CB0)

inline static constexpr unsigned int PKKAGFHKEJA_TypeDefinitionIndex = 64818;

class PKKAGFHKEJA : public ::System::Object
{
public:
	::System::UInt32 AIMEGPGAFBO; // 0x10
	::System::UInt32 OPPCDFNIEHP; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKAGFHKEJA__CTOR_OFFSET))(this);
	}
};
