#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoGamepadNestedListDelegate_LPIOEMEMPNB.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_DCMLDPEIMAK_BLJKAGMFCKG_OFFSET UNITYSDK_OFFSET(0x131A9950)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_DCMLDPEIMAK_HDOCEHGEKHK_OFFSET UNITYSDK_OFFSET(0x131A97B0)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_DCMLDPEIMAK__CTOR_OFFSET UNITYSDK_OFFSET(0x131A99C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadNestedListDelegate_DCMLDPEIMAK_TypeDefinitionIndex = 91257;

	class MonoGamepadNestedListDelegate_DCMLDPEIMAK : public ::MoleMole::MonoGamepadNestedListDelegate_LPIOEMEMPNB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_DCMLDPEIMAK__CTOR_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> HDOCEHGEKHK()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_DCMLDPEIMAK_HDOCEHGEKHK_OFFSET))(this);
		}

		::System::Void BLJKAGMFCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_DCMLDPEIMAK_BLJKAGMFCKG_OFFSET))(this);
		}
	};
}
