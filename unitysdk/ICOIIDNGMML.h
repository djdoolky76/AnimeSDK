#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMJFICDDIKA.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define ICOIIDNGMML_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x6D02D0)
#define ICOIIDNGMML_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICOIIDNGMML_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x6D0340)
#define ICOIIDNGMML_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x6D0330)
#define ICOIIDNGMML__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0320)

inline static constexpr unsigned int ICOIIDNGMML_TypeDefinitionIndex = 60859;

struct alignas(4) ICOIIDNGMML
{
	::System::Boolean LAOOPMCEBIP; // 0x10
	::System::Byte _padding0[0x7];
	::GMJFICDDIKA AHGGIDJCIEA; // 0x18

	::System::Void _ctor(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ICOIIDNGMML__CTOR_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIIDNGMML_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ICOIIDNGMML_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + ICOIIDNGMML_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE, IOBPOIEAIGJ);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOIIDNGMML_OHDFBFPGMJK_OFFSET))(this);
	}
};
