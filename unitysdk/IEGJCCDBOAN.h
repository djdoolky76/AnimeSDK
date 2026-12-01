#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AACOMCCOHFI;
class CEHAMOGJBCC;
namespace System { class String; }

#define IEGJCCDBOAN_GHNEBCNOHNC_OFFSET UNITYSDK_OFFSET(0x11678440)
#define IEGJCCDBOAN_JECJILOHMAL_OFFSET UNITYSDK_OFFSET(0x116784F0)

inline static constexpr unsigned int IEGJCCDBOAN_TypeDefinitionIndex = 66503;

class IEGJCCDBOAN : public ::System::Object
{
public:
	static ::CEHAMOGJBCC* GHNEBCNOHNC(::AACOMCCOHFI* JFOCNGJBBPF)
	{
		return ((::CEHAMOGJBCC*(*)(::AACOMCCOHFI*))((::PBYTE)hIl2Cpp + IEGJCCDBOAN_GHNEBCNOHNC_OFFSET))(JFOCNGJBBPF);
	}

	static ::System::Int32 JECJILOHMAL(::System::String* NCFGAFJDPHF)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + IEGJCCDBOAN_JECJILOHMAL_OFFSET))(NCFGAFJDPHF);
	}
};
