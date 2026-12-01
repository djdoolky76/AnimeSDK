#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNCHJGBLOAM.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/System/Object.h"

class DBKGHCDBGMD;
class NMNAEODLNPM;
class ODFAGCFFMKP;

#define FLGDBLONOLD_BIAEMFIBGIJ_OFFSET UNITYSDK_OFFSET(0x1776CA00)
#define FLGDBLONOLD_GAGNNPMPPAM_OFFSET UNITYSDK_OFFSET(0x1776CB10)
#define FLGDBLONOLD_HNKEBHHNFGC_OFFSET UNITYSDK_OFFSET(0x1776CAA0)

inline static constexpr unsigned int FLGDBLONOLD_TypeDefinitionIndex = 59866;

class FLGDBLONOLD : public ::System::Object
{
public:
	static ::System::Single BIAEMFIBGIJ(::MoleMole::Config::PropertyModifyFunction CJDPLBAFDFG, ::System::Single DDHMGNIHFGL, ::System::Single OHIDCKHILCG)
	{
		return ((::System::Single(*)(::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLGDBLONOLD_BIAEMFIBGIJ_OFFSET))(CJDPLBAFDFG, DDHMGNIHFGL, OHIDCKHILCG);
	}

	static ::System::Void HNKEBHHNFGC(::ODFAGCFFMKP* CBFNDHBOLAI, ::System::Boolean GDNNCNNHOIB, ::DBKGHCDBGMD* FEENJELGBBI)
	{
		return ((::System::Void(*)(::ODFAGCFFMKP*, ::System::Boolean, ::DBKGHCDBGMD*))((::PBYTE)hIl2Cpp + FLGDBLONOLD_HNKEBHHNFGC_OFFSET))(CBFNDHBOLAI, GDNNCNNHOIB, FEENJELGBBI);
	}

	static ::System::Single GAGNNPMPPAM(::NMNAEODLNPM* MDGNKOIMIDJ, ::DNCHJGBLOAM JICBBPPJLIK)
	{
		return ((::System::Single(*)(::NMNAEODLNPM*, ::DNCHJGBLOAM))((::PBYTE)hIl2Cpp + FLGDBLONOLD_GAGNNPMPPAM_OFFSET))(MDGNKOIMIDJ, JICBBPPJLIK);
	}
};
