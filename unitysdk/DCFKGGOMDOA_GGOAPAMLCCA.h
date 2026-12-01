#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGHLMHPBIGB;
class DCFKGGOMDOA;
class OBABDHHIIAB;
class PNFDAKKMOFD;

#define DCFKGGOMDOA_GGOAPAMLCCA_ALNHFGDKAGD_OFFSET UNITYSDK_OFFSET(0x18B8D330)
#define DCFKGGOMDOA_GGOAPAMLCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8D320)

inline static constexpr unsigned int DCFKGGOMDOA_GGOAPAMLCCA_TypeDefinitionIndex = 68179;

class DCFKGGOMDOA_GGOAPAMLCCA : public ::System::Object
{
public:
	::OBABDHHIIAB* MBIJLMNCIDL; // 0x10
	::CGHLMHPBIGB* MOAJIMPBEMC; // 0x18
	::PNFDAKKMOFD* NFJGJAKBPNE; // 0x20
	::DCFKGGOMDOA* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_GGOAPAMLCCA__CTOR_OFFSET))(this);
	}

	::System::Void ALNHFGDKAGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_GGOAPAMLCCA_ALNHFGDKAGD_OFFSET))(this);
	}
};
