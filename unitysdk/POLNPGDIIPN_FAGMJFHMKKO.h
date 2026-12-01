#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ECCBOKKELML;

#define POLNPGDIIPN_FAGMJFHMKKO_PKKHOAHDMLI_OFFSET UNITYSDK_OFFSET(0x14CD1800)
#define POLNPGDIIPN_FAGMJFHMKKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14CC4C80)

inline static constexpr unsigned int POLNPGDIIPN_FAGMJFHMKKO_TypeDefinitionIndex = 86611;

class POLNPGDIIPN_FAGMJFHMKKO : public ::System::Object
{
public:
	::ECCBOKKELML* FMMJHAGJJMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_FAGMJFHMKKO__CTOR_OFFSET))(this);
	}

	::System::Boolean PKKHOAHDMLI(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_FAGMJFHMKKO_PKKHOAHDMLI_OFFSET))(this, CLNKAKKJGIA);
	}
};
