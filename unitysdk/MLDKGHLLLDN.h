#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define MLDKGHLLLDN_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x1427D640)

inline static constexpr unsigned int MLDKGHLLLDN_TypeDefinitionIndex = 76825;

class MLDKGHLLLDN : public ::System::Object
{
public:
	static ::System::Boolean MKEBKMILPPC(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MLDKGHLLLDN_MKEBKMILPPC_OFFSET))(BKPCDAMPGJF);
	}
};
