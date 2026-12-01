#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FKOKADKFBED__CTOR_OFFSET UNITYSDK_OFFSET(0x14063650)

inline static constexpr unsigned int FKOKADKFBED_TypeDefinitionIndex = 40203;

class FKOKADKFBED : public ::System::Object
{
public:
	::System::UInt32 LLMIBINCHHP; // 0x10
	::System::Int32 DONIKPIKHDC; // 0x14
	::System::UInt64 CJDHHKACOIJ; // 0x18

	::System::Void _ctor(::System::UInt64 CJDHHKACOIJ, ::System::Int32 DONIKPIKHDC, ::System::UInt32 LLMIBINCHHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + FKOKADKFBED__CTOR_OFFSET))(this, CJDHHKACOIJ, DONIKPIKHDC, LLMIBINCHHP);
	}
};
