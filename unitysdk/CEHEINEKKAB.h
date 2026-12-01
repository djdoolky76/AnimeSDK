#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CEHEINEKKAB_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x1B592630)
#define CEHEINEKKAB_IIGILGPAGJL_OFFSET UNITYSDK_OFFSET(0x1B592680)
#define CEHEINEKKAB_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x1B5925E0)
#define CEHEINEKKAB_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x1B592620)
#define CEHEINEKKAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B592670)

inline static constexpr unsigned int CEHEINEKKAB_TypeDefinitionIndex = 44188;

class CEHEINEKKAB : public ::System::Object
{
public:
	::System::Boolean PENEEKIKPKB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHEINEKKAB__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHEINEKKAB_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHEINEKKAB_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHEINEKKAB_EBICGIIILMK_OFFSET))(this);
	}

	::System::Void IIGILGPAGJL(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CEHEINEKKAB_IIGILGPAGJL_OFFSET))(this, FBOBPCBMJCP);
	}
};
