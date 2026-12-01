#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEBCBDPAACC;
namespace System { class String; }

#define KKEHOEKLGCB_APJPPGKBNHL_OFFSET UNITYSDK_OFFSET(0x15B70DF0)
#define KKEHOEKLGCB_DADJAJJGADO_OFFSET UNITYSDK_OFFSET(0x15B70C00)
#define KKEHOEKLGCB_IADKLHOGCPD_OFFSET UNITYSDK_OFFSET(0x15B70DB0)
#define KKEHOEKLGCB_JFEMKDFFHHD_OFFSET UNITYSDK_OFFSET(0x15B70C40)
#define KKEHOEKLGCB__CTOR_OFFSET UNITYSDK_OFFSET(0x15B70BF0)

inline static constexpr unsigned int KKEHOEKLGCB_TypeDefinitionIndex = 46664;

class KKEHOEKLGCB : public ::System::Object
{
public:
	// static const ::System::String* HPPDMNDPMOI; // 0x0
	// static const ::System::String* PIIJLIKPCIC; // 0x0
	// static const ::System::String* HCJDLGPCLDM; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEHOEKLGCB__CTOR_OFFSET))(this);
	}

	static ::FEBCBDPAACC* DADJAJJGADO()
	{
		return ((::FEBCBDPAACC*(*)())((::PBYTE)hIl2Cpp + KKEHOEKLGCB_DADJAJJGADO_OFFSET))();
	}

	static ::FEBCBDPAACC* IADKLHOGCPD()
	{
		return ((::FEBCBDPAACC*(*)())((::PBYTE)hIl2Cpp + KKEHOEKLGCB_IADKLHOGCPD_OFFSET))();
	}

	static ::FEBCBDPAACC* APJPPGKBNHL()
	{
		return ((::FEBCBDPAACC*(*)())((::PBYTE)hIl2Cpp + KKEHOEKLGCB_APJPPGKBNHL_OFFSET))();
	}

	static ::FEBCBDPAACC* JFEMKDFFHHD(::System::String* GJAIDBBKNBF)
	{
		return ((::FEBCBDPAACC*(*)(::System::String*))((::PBYTE)hIl2Cpp + KKEHOEKLGCB_JFEMKDFFHHD_OFFSET))(GJAIDBBKNBF);
	}
};
