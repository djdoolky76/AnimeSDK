#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KBOFDMEGOBN_CHHNHDJGCEJ_MELMGFBLKEG_OFFSET UNITYSDK_OFFSET(0x15B40420)
#define KBOFDMEGOBN_CHHNHDJGCEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B40410)

inline static constexpr unsigned int KBOFDMEGOBN_CHHNHDJGCEJ_TypeDefinitionIndex = 95079;

class KBOFDMEGOBN_CHHNHDJGCEJ : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_CHHNHDJGCEJ__CTOR_OFFSET))(this);
	}

	::System::Void MELMGFBLKEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_CHHNHDJGCEJ_MELMGFBLKEG_OFFSET))(this);
	}
};
