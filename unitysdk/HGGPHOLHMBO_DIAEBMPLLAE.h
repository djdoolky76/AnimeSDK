#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGGPHOLHMBO_BDFIHNNBPCK;

#define HGGPHOLHMBO_DIAEBMPLLAE_GIDCDPLOELB_OFFSET UNITYSDK_OFFSET(0x19CD1F80)
#define HGGPHOLHMBO_DIAEBMPLLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD1F70)

inline static constexpr unsigned int HGGPHOLHMBO_DIAEBMPLLAE_TypeDefinitionIndex = 94176;

class HGGPHOLHMBO_DIAEBMPLLAE : public ::System::Object
{
public:
	::HGGPHOLHMBO_BDFIHNNBPCK* FKJKLFMLNDC; // 0x10
	::System::Int32 CKADCADOEPA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_DIAEBMPLLAE__CTOR_OFFSET))(this);
	}

	::System::Boolean GIDCDPLOELB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_DIAEBMPLLAE_GIDCDPLOELB_OFFSET))(this);
	}
};
