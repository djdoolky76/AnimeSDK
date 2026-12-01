#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadNestedListDelegate; }

#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB_FEKONNMKOLN_OFFSET UNITYSDK_OFFSET(0x131A99E0)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB_KBCBPMKKEAA_OFFSET UNITYSDK_OFFSET(0x131A9A50)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB_LPMIEKJKGHM_OFFSET UNITYSDK_OFFSET(0x131A9A40)
#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB__CTOR_OFFSET UNITYSDK_OFFSET(0x131A99D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadNestedListDelegate_LPIOEMEMPNB_TypeDefinitionIndex = 91260;

	class MonoGamepadNestedListDelegate_LPIOEMEMPNB : public ::System::Object
	{
	public:
		::MoleMole::MonoGamepadNestedListDelegate* GPFDDIEDIKM; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB__CTOR_OFFSET))(this);
		}

		::System::Void FEKONNMKOLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB_FEKONNMKOLN_OFFSET))(this);
		}

		::System::Void LPMIEKJKGHM(::MoleMole::MonoGamepadNestedListDelegate* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadNestedListDelegate*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB_LPMIEKJKGHM_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::MonoGamepadNestedListDelegate* KBCBPMKKEAA()
		{
			return ((::MoleMole::MonoGamepadNestedListDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_LPIOEMEMPNB_KBCBPMKKEAA_OFFSET))(this);
		}
	};
}
