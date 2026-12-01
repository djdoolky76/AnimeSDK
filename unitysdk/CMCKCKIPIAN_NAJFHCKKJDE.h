#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CMCKCKIPIAN_HIOFKKECGIG;
class PJLDOODPECB;

#define CMCKCKIPIAN_NAJFHCKKJDE_NABPGHLJKHJ_OFFSET UNITYSDK_OFFSET(0x13246970)
#define CMCKCKIPIAN_NAJFHCKKJDE__CTOR_OFFSET UNITYSDK_OFFSET(0x13246960)

inline static constexpr unsigned int CMCKCKIPIAN_NAJFHCKKJDE_TypeDefinitionIndex = 45306;

class CMCKCKIPIAN_NAJFHCKKJDE : public ::System::Object
{
public:
	::CMCKCKIPIAN_HIOFKKECGIG* JOKIHLJDNPP; // 0x10
	::PJLDOODPECB* KGJJFADDCOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_NAJFHCKKJDE__CTOR_OFFSET))(this);
	}

	::System::Void NABPGHLJKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_NAJFHCKKJDE_NABPGHLJKHJ_OFFSET))(this);
	}
};
