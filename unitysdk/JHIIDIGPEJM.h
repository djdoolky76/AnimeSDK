#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHIIDIGPEJM_BCMMKECLCMG_OFFSET UNITYSDK_OFFSET(0x14716FB0)
#define JHIIDIGPEJM_GADJNLKPMIA_OFFSET UNITYSDK_OFFSET(0x14717100)
#define JHIIDIGPEJM_GHKIKLHCOLH_OFFSET UNITYSDK_OFFSET(0x14716FA0)
#define JHIIDIGPEJM_ONKBCGCJCAN_OFFSET UNITYSDK_OFFSET(0x14716FC0)
#define JHIIDIGPEJM_PEFDIPNAPAF_OFFSET UNITYSDK_OFFSET(0x14717110)
#define JHIIDIGPEJM_PIMBFDBAKGM_OFFSET UNITYSDK_OFFSET(0x14716EA0)
#define JHIIDIGPEJM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14716E90)
#define JHIIDIGPEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x14716E80)

inline static constexpr unsigned int JHIIDIGPEJM_TypeDefinitionIndex = 92439;

class JHIIDIGPEJM : public ::System::Object
{
public:
	::System::Single _FLOKMFBFMGA_k__BackingField; // 0x10
	::System::Single _MEOLOAKJFJL_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIIDIGPEJM__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Single BOMAJKJJHLJ, ::System::Single GHGOHBIGCNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JHIIDIGPEJM__CTOR_1_OFFSET))(this, BOMAJKJJHLJ, GHGOHBIGCNA);
	}

	::System::Boolean PIMBFDBAKGM(::System::Single GLFOOILCILO, ::System::Single LKHAJNDJIIJ, ::System::Boolean FBHIKENBLPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + JHIIDIGPEJM_PIMBFDBAKGM_OFFSET))(this, GLFOOILCILO, LKHAJNDJIIJ, FBHIKENBLPO);
	}

	::System::Void GHKIKLHCOLH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHIIDIGPEJM_GHKIKLHCOLH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single BCMMKECLCMG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIIDIGPEJM_BCMMKECLCMG_OFFSET))(this);
	}

	::System::Boolean ONKBCGCJCAN(::System::Single GLFOOILCILO, ::System::Single LKHAJNDJIIJ, ::System::Boolean FBHIKENBLPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + JHIIDIGPEJM_ONKBCGCJCAN_OFFSET))(this, GLFOOILCILO, LKHAJNDJIIJ, FBHIKENBLPO);
	}

	::System::Single GADJNLKPMIA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIIDIGPEJM_GADJNLKPMIA_OFFSET))(this);
	}

	::System::Void PEFDIPNAPAF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHIIDIGPEJM_PEFDIPNAPAF_OFFSET))(this, HNKPIJBBEMN);
	}
};
