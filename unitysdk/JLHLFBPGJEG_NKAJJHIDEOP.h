#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JLHLFBPGJEG;
class OGAAOLMGEIL;

#define JLHLFBPGJEG_NKAJJHIDEOP_DBFLFNHEBFJ_OFFSET UNITYSDK_OFFSET(0x17922C20)
#define JLHLFBPGJEG_NKAJJHIDEOP__CTOR_OFFSET UNITYSDK_OFFSET(0x17922C10)

inline static constexpr unsigned int JLHLFBPGJEG_NKAJJHIDEOP_TypeDefinitionIndex = 51747;

class JLHLFBPGJEG_NKAJJHIDEOP : public ::System::Object
{
public:
	::OGAAOLMGEIL* NLIGAOIEMNM; // 0x10
	::JLHLFBPGJEG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_NKAJJHIDEOP__CTOR_OFFSET))(this);
	}

	::System::Void DBFLFNHEBFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_NKAJJHIDEOP_DBFLFNHEBFJ_OFFSET))(this);
	}
};
