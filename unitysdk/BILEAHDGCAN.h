#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define BILEAHDGCAN_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x773440)
#define BILEAHDGCAN_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x773430)
#define BILEAHDGCAN_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x773390)

inline static constexpr unsigned int BILEAHDGCAN_TypeDefinitionIndex = 96284;

struct alignas(8) BILEAHDGCAN
{
	::System::String* HIEFBLJIGBM; // 0x10
	::UnityEngine::Vector2 ABOLGEAAOEP; // 0x18
	::UnityEngine::Vector2 FAIFJLNHLFD; // 0x20
	::System::Boolean GFJHEPFBJAH; // 0x28

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BILEAHDGCAN_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BILEAHDGCAN_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BILEAHDGCAN_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
