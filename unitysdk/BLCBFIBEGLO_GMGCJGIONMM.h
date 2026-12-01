#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLCBFIBEGLO_DACLDHHIEFP;
namespace System { class String; }

#define BLCBFIBEGLO_GMGCJGIONMM_CIEMNCDIMGG_OFFSET UNITYSDK_OFFSET(0x1421B390)
#define BLCBFIBEGLO_GMGCJGIONMM_EKNMIPNCPEB_OFFSET UNITYSDK_OFFSET(0x1421B570)
#define BLCBFIBEGLO_GMGCJGIONMM_JPIJBMJLBBN_OFFSET UNITYSDK_OFFSET(0x1421ADA0)
#define BLCBFIBEGLO_GMGCJGIONMM_PMGOLKJOKJB_OFFSET UNITYSDK_OFFSET(0x1421B930)
#define BLCBFIBEGLO_GMGCJGIONMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1421AD90)

inline static constexpr unsigned int BLCBFIBEGLO_GMGCJGIONMM_TypeDefinitionIndex = 69575;

class BLCBFIBEGLO_GMGCJGIONMM : public ::System::Object
{
public:
	::BLCBFIBEGLO_DACLDHHIEFP* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBFIBEGLO_GMGCJGIONMM__CTOR_OFFSET))(this);
	}

	::System::String* JPIJBMJLBBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBFIBEGLO_GMGCJGIONMM_JPIJBMJLBBN_OFFSET))(this);
	}

	::System::String* CIEMNCDIMGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBFIBEGLO_GMGCJGIONMM_CIEMNCDIMGG_OFFSET))(this);
	}

	::System::String* EKNMIPNCPEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBFIBEGLO_GMGCJGIONMM_EKNMIPNCPEB_OFFSET))(this);
	}

	::System::String* PMGOLKJOKJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCBFIBEGLO_GMGCJGIONMM_PMGOLKJOKJB_OFFSET))(this);
	}
};
