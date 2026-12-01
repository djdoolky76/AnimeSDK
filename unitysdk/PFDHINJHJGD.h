#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }

#define PFDHINJHJGD_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x840FF0)
#define PFDHINJHJGD_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x840FE0)
#define PFDHINJHJGD_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x840F40)

inline static constexpr unsigned int PFDHINJHJGD_TypeDefinitionIndex = 73843;

struct alignas(4) PFDHINJHJGD
{
	::System::Int32 HGAKGBELHAM; // 0x10
	::System::Int32 MPMADPBOKDK; // 0x14

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + PFDHINJHJGD_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDHINJHJGD_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + PFDHINJHJGD_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
