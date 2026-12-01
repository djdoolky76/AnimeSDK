#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOOKDOIFNMI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKGGPOJGCHO_GMHOCCHBAGO_OFFSET UNITYSDK_OFFSET(0x17E16CC0)
#define GKGGPOJGCHO_KIGHOAMMOFL_OFFSET UNITYSDK_OFFSET(0x17E16EF0)
#define GKGGPOJGCHO_LKHDCDDFNLP_OFFSET UNITYSDK_OFFSET(0x17E16FF0)
#define GKGGPOJGCHO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17E16F80)
#define GKGGPOJGCHO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E16C40)

inline static constexpr unsigned int GKGGPOJGCHO_TypeDefinitionIndex = 74525;

class GKGGPOJGCHO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FOOKDOIFNMI*>* BDBANEJFALM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGGPOJGCHO__CTOR_OFFSET))(this);
	}

	::System::Boolean GMHOCCHBAGO(::System::String* GJAIDBBKNBF, ::FOOKDOIFNMI*& JANAFNOJMOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::FOOKDOIFNMI*&))((::PBYTE)hIl2Cpp + GKGGPOJGCHO_GMHOCCHBAGO_OFFSET))(this, GJAIDBBKNBF, JANAFNOJMOJ);
	}

	::System::Void KIGHOAMMOFL(::FOOKDOIFNMI* JANAFNOJMOJ)
	{
		return ((::System::Void(*)(::PVOID, ::FOOKDOIFNMI*))((::PBYTE)hIl2Cpp + GKGGPOJGCHO_KIGHOAMMOFL_OFFSET))(this, JANAFNOJMOJ);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGGPOJGCHO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void LKHDCDDFNLP(::FOOKDOIFNMI* JANAFNOJMOJ)
	{
		return ((::System::Void(*)(::PVOID, ::FOOKDOIFNMI*))((::PBYTE)hIl2Cpp + GKGGPOJGCHO_LKHDCDDFNLP_OFFSET))(this, JANAFNOJMOJ);
	}
};
