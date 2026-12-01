#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class OJGKJCMACJO;

#define OJGKJCMACJO_NIMJHKOLJNA_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x15E0CC40)
#define OJGKJCMACJO_NIMJHKOLJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0CC30)

inline static constexpr unsigned int OJGKJCMACJO_NIMJHKOLJNA_TypeDefinitionIndex = 47065;

class OJGKJCMACJO_NIMJHKOLJNA : public ::System::Object
{
public:
	::OJGKJCMACJO* FNBOEMNMCMG; // 0x10
	::EFOGHJBMEJN CJKBODGDFOD; // 0x18
	::System::Int32 COMMPBCIJJA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGKJCMACJO_NIMJHKOLJNA__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::MoleMole::EntityHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + OJGKJCMACJO_NIMJHKOLJNA_ODLFGIMHFDH_OFFSET))(this, GLOKBHBFPLB);
	}
};
