#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHMIGPCAKOE_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7C6EF0)
#define MHMIGPCAKOE_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7C6EE0)
#define MHMIGPCAKOE_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7C6E40)

inline static constexpr unsigned int MHMIGPCAKOE_TypeDefinitionIndex = 87749;

struct alignas(8) MHMIGPCAKOE
{
	::System::Int32 HIEFBLJIGBM; // 0x10
	::System::Int32 DAGENHMPPGE; // 0x14
	::System::String* EBLHPLPKCEP; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* BPCLMKIOAEJ; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* EFMONNNJEOE; // 0x28

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + MHMIGPCAKOE_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMIGPCAKOE_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + MHMIGPCAKOE_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
