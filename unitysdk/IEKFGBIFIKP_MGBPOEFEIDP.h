#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEKFGBIFIKP;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define IEKFGBIFIKP_MGBPOEFEIDP_OGMDHHMEDON_OFFSET UNITYSDK_OFFSET(0xD0435F0)
#define IEKFGBIFIKP_MGBPOEFEIDP__CTOR_OFFSET UNITYSDK_OFFSET(0xD0435E0)

inline static constexpr unsigned int IEKFGBIFIKP_MGBPOEFEIDP_TypeDefinitionIndex = 92768;

class IEKFGBIFIKP_MGBPOEFEIDP : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::System::Object*>* GJPODOIACKM; // 0x10
	::IEKFGBIFIKP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKFGBIFIKP_MGBPOEFEIDP__CTOR_OFFSET))(this);
	}

	::System::Void OGMDHHMEDON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKFGBIFIKP_MGBPOEFEIDP_OGMDHHMEDON_OFFSET))(this);
	}
};
