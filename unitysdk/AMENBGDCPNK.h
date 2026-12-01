#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define AMENBGDCPNK_AHAFEJEFGGI_OFFSET UNITYSDK_OFFSET(0x14B3D5B0)

inline static constexpr unsigned int AMENBGDCPNK_TypeDefinitionIndex = 63717;

class AMENBGDCPNK : public ::System::Object
{
public:
	static ::System::Text::StringBuilder** StaticGet_MALMNJPKAEA()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(AMENBGDCPNK_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::String* AHAFEJEFGGI(::System::String* AHACOFHLAOL, ::System::String* EDAJEFBOEEA, ::System::String* BJIDKOKNKNG)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMENBGDCPNK_AHAFEJEFGGI_OFFSET))(AHACOFHLAOL, EDAJEFBOEEA, BJIDKOKNKNG);
	}
};
