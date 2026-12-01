#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIJGHLMGAHH.h"
#include "unitysdk/EBJJEEPALOM.h"

class HIEGCLHAIMH;
namespace UnityEngine { class Transform; }

#define KAIJDCIPCNK_CDMHCFLNMCL_OFFSET UNITYSDK_OFFSET(0x182A2E90)
#define KAIJDCIPCNK_DLJPGLGAJGF_OFFSET UNITYSDK_OFFSET(0x182A2930)
#define KAIJDCIPCNK_LBDGLBGFHNA_OFFSET UNITYSDK_OFFSET(0x182A2950)
#define KAIJDCIPCNK__CTOR_OFFSET UNITYSDK_OFFSET(0x182A2940)

inline static constexpr unsigned int KAIJDCIPCNK_TypeDefinitionIndex = 49692;

class KAIJDCIPCNK : public ::EBJJEEPALOM
{
public:
	::UnityEngine::Transform* OJDBDFENLEB; // 0x28
	::HIEGCLHAIMH* BMGHOAPOMMH; // 0x30
	::UnityEngine::Transform* HNNBKCAAIFP; // 0x38
	::System::Boolean KNBDEKIKELL; // 0x40
	::System::Byte _padding0[0x3];
	::System::Single PECKNPFCILB; // 0x44
	::System::Single LLPFDHGDHEL; // 0x48
	::System::Single GEEKNIGKLDA; // 0x4C

	::System::Void _ctor(::HIEGCLHAIMH* PHHDCIKMJBO, ::System::Single BBDMNCGNJMI, ::System::Single HNHBFFFGEMI)
	{
		return ((::System::Void(*)(::PVOID, ::HIEGCLHAIMH*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KAIJDCIPCNK__CTOR_OFFSET))(this, PHHDCIKMJBO, BBDMNCGNJMI, HNHBFFFGEMI);
	}

	::BIJGHLMGAHH DLJPGLGAJGF()
	{
		return ((::BIJGHLMGAHH(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIJDCIPCNK_DLJPGLGAJGF_OFFSET))(this);
	}

	::System::Boolean LBDGLBGFHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIJDCIPCNK_LBDGLBGFHNA_OFFSET))(this);
	}

	::System::Boolean CDMHCFLNMCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIJDCIPCNK_CDMHCFLNMCL_OFFSET))(this);
	}
};
