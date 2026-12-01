#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NKPFFNGOPIA_OHPEBLBODEH_OFFSET UNITYSDK_OFFSET(0x132CE720)
#define NKPFFNGOPIA__CTOR_OFFSET UNITYSDK_OFFSET(0x132CE710)

inline static constexpr unsigned int NKPFFNGOPIA_TypeDefinitionIndex = 56078;

class NKPFFNGOPIA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPFFNGOPIA__CTOR_OFFSET))(this);
	}

	static ::System::Void OHPEBLBODEH(::System::String* KCOAJOCFIMN, ::System::String* AFNDONBLIML, ::System::String* MICLOLNAMBH)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NKPFFNGOPIA_OHPEBLBODEH_OFFSET))(KCOAJOCFIMN, AFNDONBLIML, MICLOLNAMBH);
	}
};
