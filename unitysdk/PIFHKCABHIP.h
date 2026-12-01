#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIFHKCABHIP_HFLOHMLIIFD_OFFSET UNITYSDK_OFFSET(0x1C1A1C40)

inline static constexpr unsigned int PIFHKCABHIP_TypeDefinitionIndex = 47219;

class PIFHKCABHIP : public ::System::Object
{
public:
	static ::System::Void HFLOHMLIIFD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIFHKCABHIP_HFLOHMLIIFD_OFFSET))();
	}
};
