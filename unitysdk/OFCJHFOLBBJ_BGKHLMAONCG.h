#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JMOBEEGOAEP;
class MPDFKFGLILC_PONIBLJEFLC;

#define OFCJHFOLBBJ_BGKHLMAONCG_MMCPEHJEDFN_OFFSET UNITYSDK_OFFSET(0x15DE25C0)
#define OFCJHFOLBBJ_BGKHLMAONCG_OMLHCFDNNEL_OFFSET UNITYSDK_OFFSET(0x15DE2640)
#define OFCJHFOLBBJ_BGKHLMAONCG__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE25B0)

inline static constexpr unsigned int OFCJHFOLBBJ_BGKHLMAONCG_TypeDefinitionIndex = 82723;

class OFCJHFOLBBJ_BGKHLMAONCG : public ::System::Object
{
public:
	::JMOBEEGOAEP* HCLBJKCJFFA; // 0x10
	::MPDFKFGLILC_PONIBLJEFLC* PDPEMGCFKPG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFCJHFOLBBJ_BGKHLMAONCG__CTOR_OFFSET))(this);
	}

	::System::Void MMCPEHJEDFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFCJHFOLBBJ_BGKHLMAONCG_MMCPEHJEDFN_OFFSET))(this);
	}

	::System::Void OMLHCFDNNEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFCJHFOLBBJ_BGKHLMAONCG_OMLHCFDNNEL_OFFSET))(this);
	}
};
