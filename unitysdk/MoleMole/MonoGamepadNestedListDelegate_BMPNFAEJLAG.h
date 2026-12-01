#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoGamepadNestedListDelegate_LPIOEMEMPNB.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BMPNFAEJLAG_BLJKAGMFCKG_OFFSET UNITYSDK_OFFSET(0x17D42D10)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BMPNFAEJLAG_HDOCEHGEKHK_OFFSET UNITYSDK_OFFSET(0x17D42A90)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BMPNFAEJLAG__CTOR_OFFSET UNITYSDK_OFFSET(0x17D42D50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadNestedListDelegate_BMPNFAEJLAG_TypeDefinitionIndex = 91256;

	class MonoGamepadNestedListDelegate_BMPNFAEJLAG : public ::MoleMole::MonoGamepadNestedListDelegate_LPIOEMEMPNB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BMPNFAEJLAG__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> HDOCEHGEKHK()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BMPNFAEJLAG_HDOCEHGEKHK_OFFSET))(this);
		}

		::System::Void BLJKAGMFCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BMPNFAEJLAG_BLJKAGMFCKG_OFFSET))(this);
		}
	};
}
