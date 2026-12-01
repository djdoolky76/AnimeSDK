#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace System { class String; }

#define FNCAJPKKGHO_FLAPBPPADGJ_CEDNGBOGGEM_OFFSET UNITYSDK_OFFSET(0x177706A0)
#define FNCAJPKKGHO_FLAPBPPADGJ_OOFBHBGPDBM_OFFSET UNITYSDK_OFFSET(0x17770740)
#define FNCAJPKKGHO_FLAPBPPADGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17770690)

inline static constexpr unsigned int FNCAJPKKGHO_FLAPBPPADGJ_TypeDefinitionIndex = 58018;

class FNCAJPKKGHO_FLAPBPPADGJ : public ::System::Object
{
public:
	::System::String* FKBFHPKBCKL; // 0x10
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x18
	::System::Int32 DFJIFDEOKBM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FLAPBPPADGJ__CTOR_OFFSET))(this);
	}

	::System::Void CEDNGBOGGEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FLAPBPPADGJ_CEDNGBOGGEM_OFFSET))(this);
	}

	::System::Void OOFBHBGPDBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FLAPBPPADGJ_OOFBHBGPDBM_OFFSET))(this);
	}
};
