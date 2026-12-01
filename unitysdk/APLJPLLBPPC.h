#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBODBDBGMHN;

#define APLJPLLBPPC_CCKHCMEJLNE_OFFSET UNITYSDK_OFFSET(0x14C5D530)

inline static constexpr unsigned int APLJPLLBPPC_TypeDefinitionIndex = 43411;

class APLJPLLBPPC : public ::System::Object
{
public:
	static ::EBODBDBGMHN* CCKHCMEJLNE(::System::Int32 LCEPGOEFNCI)
	{
		return ((::EBODBDBGMHN*(*)(::System::Int32))((::PBYTE)hIl2Cpp + APLJPLLBPPC_CCKHCMEJLNE_OFFSET))(LCEPGOEFNCI);
	}
};
