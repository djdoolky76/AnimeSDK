#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPMFINMNPAJ.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDIOAMENFKJ_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x853B70)
#define IDIOAMENFKJ_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x853B60)
#define IDIOAMENFKJ_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x853B50)
#define IDIOAMENFKJ_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x853AB0)

inline static constexpr unsigned int IDIOAMENFKJ_TypeDefinitionIndex = 59340;

struct alignas(8) IDIOAMENFKJ
{
	::System::Int32 FFDFJCPOLOL; // 0x10
	::System::Int32 GCHNMADOFCJ; // 0x14
	::System::Int32 FJMDNHMJHDO; // 0x18
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::JPMFINMNPAJ>* ALPFOIFBPLK; // 0x20

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + IDIOAMENFKJ_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOAMENFKJ_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + IDIOAMENFKJ_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOAMENFKJ_IHFEMHAMIFB_OFFSET))(this);
	}
};
