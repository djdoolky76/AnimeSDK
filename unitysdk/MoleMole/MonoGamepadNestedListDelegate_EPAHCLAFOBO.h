#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoGamepadNestedListDelegate_LPIOEMEMPNB.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_EPAHCLAFOBO_BLJKAGMFCKG_OFFSET UNITYSDK_OFFSET(0x16E82330)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_EPAHCLAFOBO_HDOCEHGEKHK_OFFSET UNITYSDK_OFFSET(0x16E821B0)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_EPAHCLAFOBO__CTOR_OFFSET UNITYSDK_OFFSET(0x16E82370)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadNestedListDelegate_EPAHCLAFOBO_TypeDefinitionIndex = 91258;

	class MonoGamepadNestedListDelegate_EPAHCLAFOBO : public ::MoleMole::MonoGamepadNestedListDelegate_LPIOEMEMPNB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_EPAHCLAFOBO__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> HDOCEHGEKHK()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_EPAHCLAFOBO_HDOCEHGEKHK_OFFSET))(this);
		}

		::System::Void BLJKAGMFCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_EPAHCLAFOBO_BLJKAGMFCKG_OFFSET))(this);
		}
	};
}
