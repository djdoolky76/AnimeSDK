#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LMJKCLLCMFG;

#define LMJKCLLCMFG_JFKCPAKAANO_PJPJFMEGIAK_OFFSET UNITYSDK_OFFSET(0x15A342C0)
#define LMJKCLLCMFG_JFKCPAKAANO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A342B0)

inline static constexpr unsigned int LMJKCLLCMFG_JFKCPAKAANO_TypeDefinitionIndex = 86063;

class LMJKCLLCMFG_JFKCPAKAANO : public ::System::Object
{
public:
	::LMJKCLLCMFG* FNBOEMNMCMG; // 0x10
	::System::Int32 GNJBNLEAEOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJKCLLCMFG_JFKCPAKAANO__CTOR_OFFSET))(this);
	}

	::System::Void PJPJFMEGIAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJKCLLCMFG_JFKCPAKAANO_PJPJFMEGIAK_OFFSET))(this);
	}
};
