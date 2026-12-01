#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/GMJFICDDIKA.h"
#include "unitysdk/System/ValueType.h"

class IPLJNFJLGMP;
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define ECBEBGKMHLG_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x876F90)
#define ECBEBGKMHLG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x405540)
#define ECBEBGKMHLG_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x876FF0)
#define ECBEBGKMHLG_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x876FE0)

inline static constexpr unsigned int ECBEBGKMHLG_TypeDefinitionIndex = 56772;

struct alignas(8) ECBEBGKMHLG
{
	::BMEEHJMEJHI MNBGDHJBDCF; // 0x10
	::IPLJNFJLGMP* BENJENNFMHN; // 0x28
	::GMJFICDDIKA AHGGIDJCIEA; // 0x30

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBEBGKMHLG_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ECBEBGKMHLG_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + ECBEBGKMHLG_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE, IOBPOIEAIGJ);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBEBGKMHLG_OHDFBFPGMJK_OFFSET))(this);
	}
};
