#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIJGHLMGAHH.h"
#include "unitysdk/EBJJEEPALOM.h"

class HIEGCLHAIMH;
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define KHELOLKBADO_CDMHCFLNMCL_OFFSET UNITYSDK_OFFSET(0x1584ED50)
#define KHELOLKBADO_DLJPGLGAJGF_OFFSET UNITYSDK_OFFSET(0x1584E6B0)
#define KHELOLKBADO_LBDGLBGFHNA_OFFSET UNITYSDK_OFFSET(0x1584E6D0)
#define KHELOLKBADO__CTOR_OFFSET UNITYSDK_OFFSET(0x1584E6C0)

inline static constexpr unsigned int KHELOLKBADO_TypeDefinitionIndex = 44584;

class KHELOLKBADO : public ::EBJJEEPALOM
{
public:
	::UnityEngine::Transform* HNNBKCAAIFP; // 0x28
	::UnityEngine::RectTransform* LMCAAOKPLIK; // 0x30
	::HIEGCLHAIMH* BMGHOAPOMMH; // 0x38

	::System::Void _ctor(::HIEGCLHAIMH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::HIEGCLHAIMH*))((::PBYTE)hIl2Cpp + KHELOLKBADO__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::BIJGHLMGAHH DLJPGLGAJGF()
	{
		return ((::BIJGHLMGAHH(*)(::PVOID))((::PBYTE)hIl2Cpp + KHELOLKBADO_DLJPGLGAJGF_OFFSET))(this);
	}

	::System::Boolean LBDGLBGFHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHELOLKBADO_LBDGLBGFHNA_OFFSET))(this);
	}

	::System::Boolean CDMHCFLNMCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHELOLKBADO_CDMHCFLNMCL_OFFSET))(this);
	}
};
