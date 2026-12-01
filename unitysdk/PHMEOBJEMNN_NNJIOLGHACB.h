#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class EONBBDACCOI;

#define PHMEOBJEMNN_NNJIOLGHACB_JKNKBGLHNBH_OFFSET UNITYSDK_OFFSET(0x192AF820)
#define PHMEOBJEMNN_NNJIOLGHACB__CTOR_OFFSET UNITYSDK_OFFSET(0x192AF810)

inline static constexpr unsigned int PHMEOBJEMNN_NNJIOLGHACB_TypeDefinitionIndex = 51454;

class PHMEOBJEMNN_NNJIOLGHACB : public ::System::Object
{
public:
	::EONBBDACCOI* CLLCLHJPDJM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_NNJIOLGHACB__CTOR_OFFSET))(this);
	}

	::AGNEIAEDJAK* JKNKBGLHNBH()
	{
		return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_NNJIOLGHACB_JKNKBGLHNBH_OFFSET))(this);
	}
};
