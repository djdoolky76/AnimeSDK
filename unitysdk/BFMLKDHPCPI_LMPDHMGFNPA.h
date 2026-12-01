#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFMLKDHPCPI_JJOFBIHJFNE;

#define BFMLKDHPCPI_LMPDHMGFNPA_KPGCOHMHNBO_OFFSET UNITYSDK_OFFSET(0x17DE6320)
#define BFMLKDHPCPI_LMPDHMGFNPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17DDFA70)

inline static constexpr unsigned int BFMLKDHPCPI_LMPDHMGFNPA_TypeDefinitionIndex = 96191;

class BFMLKDHPCPI_LMPDHMGFNPA : public ::System::Object
{
public:
	::BFMLKDHPCPI_JJOFBIHJFNE* JOKIHLJDNPP; // 0x10
	::System::Int32 HBEFMGCMMEH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_LMPDHMGFNPA__CTOR_OFFSET))(this);
	}

	::System::Void KPGCOHMHNBO(::System::Int32 GABFDNGOECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_LMPDHMGFNPA_KPGCOHMHNBO_OFFSET))(this, GABFDNGOECD);
	}
};
