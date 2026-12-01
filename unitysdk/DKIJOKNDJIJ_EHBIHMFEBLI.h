#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKIJOKNDJIJ_PGIHEEOLNKN;

#define DKIJOKNDJIJ_EHBIHMFEBLI_IADEHFEPKFG_OFFSET UNITYSDK_OFFSET(0x17074280)
#define DKIJOKNDJIJ_EHBIHMFEBLI__CTOR_OFFSET UNITYSDK_OFFSET(0x17074270)

inline static constexpr unsigned int DKIJOKNDJIJ_EHBIHMFEBLI_TypeDefinitionIndex = 57849;

class DKIJOKNDJIJ_EHBIHMFEBLI : public ::System::Object
{
public:
	::DKIJOKNDJIJ_PGIHEEOLNKN* FHODIGHCINN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_EHBIHMFEBLI__CTOR_OFFSET))(this);
	}

	::System::Boolean IADEHFEPKFG(::DKIJOKNDJIJ_PGIHEEOLNKN* ODLNPKLEJEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKIJOKNDJIJ_PGIHEEOLNKN*))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_EHBIHMFEBLI_IADEHFEPKFG_OFFSET))(this, ODLNPKLEJEJ);
	}
};
