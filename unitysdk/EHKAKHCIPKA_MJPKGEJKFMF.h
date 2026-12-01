#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCHIIEKEPDG;
class HKNDKKOJENF;

#define EHKAKHCIPKA_MJPKGEJKFMF_GJGEEGLLDGK_OFFSET UNITYSDK_OFFSET(0x19F28D00)
#define EHKAKHCIPKA_MJPKGEJKFMF__CTOR_OFFSET UNITYSDK_OFFSET(0x19F28CF0)

inline static constexpr unsigned int EHKAKHCIPKA_MJPKGEJKFMF_TypeDefinitionIndex = 69812;

class EHKAKHCIPKA_MJPKGEJKFMF : public ::System::Object
{
public:
	::HKNDKKOJENF* JFNPLDFBNCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKAKHCIPKA_MJPKGEJKFMF__CTOR_OFFSET))(this);
	}

	::System::Boolean GJGEEGLLDGK(::DCHIIEKEPDG* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::DCHIIEKEPDG*))((::PBYTE)hIl2Cpp + EHKAKHCIPKA_MJPKGEJKFMF_GJGEEGLLDGK_OFFSET))(this, CLNKAKKJGIA);
	}
};
