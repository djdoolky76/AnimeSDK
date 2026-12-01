#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace SimpleJSON { class JSONNode; }

#define AMOMBBCEHAG_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7AE330)
#define AMOMBBCEHAG_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7AE320)
#define AMOMBBCEHAG_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7AE280)

inline static constexpr unsigned int AMOMBBCEHAG_TypeDefinitionIndex = 72197;

struct alignas(4) AMOMBBCEHAG
{
	::UnityEngine::Vector2 HDMOFPPEKGC; // 0x10
	::System::Single DCBLHMDKADN; // 0x18

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + AMOMBBCEHAG_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMOMBBCEHAG_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + AMOMBBCEHAG_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
