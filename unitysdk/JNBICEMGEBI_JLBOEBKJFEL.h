#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNBICEMGEBI_JLBOEBKJFEL_FOLLHMFMCOE_OFFSET UNITYSDK_OFFSET(0x1C3E65F0)
#define JNBICEMGEBI_JLBOEBKJFEL_JOECJLDGHHJ_OFFSET UNITYSDK_OFFSET(0x1C3E6600)
#define JNBICEMGEBI_JLBOEBKJFEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E65E0)

inline static constexpr unsigned int JNBICEMGEBI_JLBOEBKJFEL_TypeDefinitionIndex = 85765;

class JNBICEMGEBI_JLBOEBKJFEL : public ::System::Object
{
public:
	::System::Single FLEEBBKEKJH; // 0x10
	::System::Single IFFCHLDKLDK; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_JLBOEBKJFEL__CTOR_OFFSET))(this);
	}

	::System::Single FOLLHMFMCOE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_JLBOEBKJFEL_FOLLHMFMCOE_OFFSET))(this);
	}

	::System::Single JOECJLDGHHJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_JLBOEBKJFEL_JOECJLDGHHJ_OFFSET))(this);
	}
};
