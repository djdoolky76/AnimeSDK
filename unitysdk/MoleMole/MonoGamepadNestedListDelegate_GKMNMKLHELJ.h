#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoGamepadNestedListDelegate_LPIOEMEMPNB.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_GKMNMKLHELJ_BLJKAGMFCKG_OFFSET UNITYSDK_OFFSET(0x12AB9530)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_GKMNMKLHELJ_HDOCEHGEKHK_OFFSET UNITYSDK_OFFSET(0x12AB9390)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_GKMNMKLHELJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB95A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadNestedListDelegate_GKMNMKLHELJ_TypeDefinitionIndex = 91246;

	class MonoGamepadNestedListDelegate_GKMNMKLHELJ : public ::MoleMole::MonoGamepadNestedListDelegate_LPIOEMEMPNB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_GKMNMKLHELJ__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> HDOCEHGEKHK()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_GKMNMKLHELJ_HDOCEHGEKHK_OFFSET))(this);
		}

		::System::Void BLJKAGMFCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_GKMNMKLHELJ_BLJKAGMFCKG_OFFSET))(this);
		}
	};
}
