#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDLILDAEBDO.h"
#include "unitysdk/System/Object.h"

class EJFNJLPDAKN;
class LDFLFLEDHAN;

#define MJMPCGJEBDC_OHBKAFKHBPE_BCKPCKGONBI_OFFSET UNITYSDK_OFFSET(0x14274E90)
#define MJMPCGJEBDC_OHBKAFKHBPE__CTOR_OFFSET UNITYSDK_OFFSET(0x142738E0)

inline static constexpr unsigned int MJMPCGJEBDC_OHBKAFKHBPE_TypeDefinitionIndex = 51895;

class MJMPCGJEBDC_OHBKAFKHBPE : public ::System::Object
{
public:
	::EJFNJLPDAKN* LMEJGGKLBKO; // 0x10
	::LDFLFLEDHAN* GFBDPKKHNEI; // 0x18
	::JDLILDAEBDO NJDHJNHINPA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_OHBKAFKHBPE__CTOR_OFFSET))(this);
	}

	::System::Void BCKPCKGONBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_OHBKAFKHBPE_BCKPCKGONBI_OFFSET))(this);
	}
};
