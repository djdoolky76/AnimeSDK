#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DGKJCMHEBGB.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GNCDIBBJDDP;
namespace UnityEngine { class Transform; }

#define DIMIKLKNIIJ_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x81A820)
#define DIMIKLKNIIJ_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x81A720)
#define DIMIKLKNIIJ_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x81A7D0)
#define DIMIKLKNIIJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x81A940)

inline static constexpr unsigned int DIMIKLKNIIJ_TypeDefinitionIndex = 62950;

struct alignas(8) DIMIKLKNIIJ
{
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x10
	::GNCDIBBJDDP* DDJKHDHKDDL; // 0x18
	::System::Boolean KIAFEEOBGPD; // 0x20
	::System::Byte _padding0[0x3];
	::Foundation::Unreal::FTransform GODLAFDFJNO; // 0x24

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMIKLKNIIJ_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Boolean KEEAOKKEBJL(::DGKJCMHEBGB HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::DGKJCMHEBGB))((::PBYTE)hIl2Cpp + DIMIKLKNIIJ_KEEAOKKEBJL_OFFSET))(this, HBJOMBHDEDL);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMIKLKNIIJ_JJCHOBDAPPK_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMIKLKNIIJ_OCBKAGJIFII_OFFSET))(this);
	}
};
