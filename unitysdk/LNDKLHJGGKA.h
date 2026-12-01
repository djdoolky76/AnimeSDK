#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define LNDKLHJGGKA_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7502F0)
#define LNDKLHJGGKA_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7502E0)
#define LNDKLHJGGKA_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x750240)

inline static constexpr unsigned int LNDKLHJGGKA_TypeDefinitionIndex = 39997;

struct alignas(8) LNDKLHJGGKA
{
	::System::Int32 HIEFBLJIGBM; // 0x10
	::UnityEngine::Vector2 CANDBEOIOBA; // 0x14
	::System::Byte _padding0[0x4];
	::System::String* FONLEGGINOJ; // 0x20
	::System::Boolean BFCFBIIDNDK; // 0x28

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + LNDKLHJGGKA_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDKLHJGGKA_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + LNDKLHJGGKA_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
