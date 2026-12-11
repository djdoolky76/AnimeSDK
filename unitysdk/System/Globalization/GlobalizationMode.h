#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_GLOBALIZATION_GLOBALIZATIONMODE_GETGLOBALIZATIONINVARIANTMODE_OFFSET UNITYSDK_OFFSET(0x1435EDE0)
#define SYSTEM_GLOBALIZATION_GLOBALIZATIONMODE_GET_INVARIANT_OFFSET UNITYSDK_OFFSET(0x1435EDD0)
#define SYSTEM_GLOBALIZATION_GLOBALIZATIONMODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1435EDF0)

namespace System::Globalization
{
	inline static constexpr unsigned int GlobalizationMode_TypeDefinitionIndex = 43116;

	class GlobalizationMode : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__Invariant_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalizationMode_TypeDefinitionIndex)->GetStaticField(0xD205, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_GLOBALIZATIONMODE__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_Invariant()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_GLOBALIZATIONMODE_GET_INVARIANT_OFFSET))();
		}

		static ::System::Boolean GetGlobalizationInvariantMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_GLOBALIZATIONMODE_GETGLOBALIZATIONINVARIANTMODE_OFFSET))();
		}
	};
}
