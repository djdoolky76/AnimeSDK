#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/GMJFICDDIKA.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define JDALFLBJDDM_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x7AED30)
#define JDALFLBJDDM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x3D0410)
#define JDALFLBJDDM_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7AED90)
#define JDALFLBJDDM_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7AED80)

inline static constexpr unsigned int JDALFLBJDDM_TypeDefinitionIndex = 52788;

struct alignas(4) JDALFLBJDDM
{
	::BMEEHJMEJHI MNBGDHJBDCF; // 0x10
	::GMJFICDDIKA AHGGIDJCIEA; // 0x28

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALFLBJDDM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDALFLBJDDM_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + JDALFLBJDDM_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE, IOBPOIEAIGJ);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALFLBJDDM_OHDFBFPGMJK_OFFSET))(this);
	}
};
