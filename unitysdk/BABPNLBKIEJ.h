#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JDGHLAHAEKE;
namespace UnityEngine { class Transform; }

#define BABPNLBKIEJ_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x761E40)
#define BABPNLBKIEJ_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x7769D0)
#define BABPNLBKIEJ_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x776AB0)
#define BABPNLBKIEJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x776A60)

inline static constexpr unsigned int BABPNLBKIEJ_TypeDefinitionIndex = 60714;

struct alignas(8) BABPNLBKIEJ
{
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x10
	::System::Boolean KIAFEEOBGPD; // 0x18

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BABPNLBKIEJ_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABPNLBKIEJ_OCBKAGJIFII_OFFSET))(this);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + BABPNLBKIEJ_JJCHOBDAPPK_OFFSET))(this);
	}

	::System::Boolean KEEAOKKEBJL(::JDGHLAHAEKE* DNAPMLBOCGA)
	{
		return ((::System::Boolean(*)(::PVOID, ::JDGHLAHAEKE*))((::PBYTE)hIl2Cpp + BABPNLBKIEJ_KEEAOKKEBJL_OFFSET))(this, DNAPMLBOCGA);
	}
};
