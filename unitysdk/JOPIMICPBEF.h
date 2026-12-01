#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMJFICDDIKA.h"
#include "unitysdk/MIBEJPOIGNG.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define JOPIMICPBEF_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x7E1E40)
#define JOPIMICPBEF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOPIMICPBEF_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7E1F10)
#define JOPIMICPBEF_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7E1F00)
#define JOPIMICPBEF__CTOR_OFFSET UNITYSDK_OFFSET(0x7E1E90)

inline static constexpr unsigned int JOPIMICPBEF_TypeDefinitionIndex = 74105;

struct alignas(4) JOPIMICPBEF
{
	::MIBEJPOIGNG OEEHHCKBFMO; // 0x10
	::System::Byte _padding0[0x6];
	::GMJFICDDIKA AHGGIDJCIEA; // 0x18

	::System::Void _ctor(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JOPIMICPBEF__CTOR_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPIMICPBEF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JOPIMICPBEF_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + JOPIMICPBEF_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE, IOBPOIEAIGJ);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPIMICPBEF_OHDFBFPGMJK_OFFSET))(this);
	}
};
