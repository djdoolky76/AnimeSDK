#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JDGHLAHAEKE;
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace UnityEngine { class Transform; }

#define COGGONDCAJO_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x1324CED0)
#define COGGONDCAJO_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x761E40)
#define COGGONDCAJO_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x761CE0)
#define COGGONDCAJO_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x761CD0)
#define COGGONDCAJO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x761C80)

inline static constexpr unsigned int COGGONDCAJO_TypeDefinitionIndex = 45267;

struct alignas(8) COGGONDCAJO
{
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x10
	::System::Boolean KIAFEEOBGPD; // 0x18

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGGONDCAJO_OCBKAGJIFII_OFFSET))(this);
	}

	static ::MoleMole::Cameras::CameraDataAccessor* CBKACONHBPC()
	{
		return ((::MoleMole::Cameras::CameraDataAccessor*(*)())((::PBYTE)hIl2Cpp + COGGONDCAJO_CBKACONHBPC_OFFSET))();
	}

	::System::Boolean KEEAOKKEBJL(::JDGHLAHAEKE* DNAPMLBOCGA)
	{
		return ((::System::Boolean(*)(::PVOID, ::JDGHLAHAEKE*))((::PBYTE)hIl2Cpp + COGGONDCAJO_KEEAOKKEBJL_OFFSET))(this, DNAPMLBOCGA);
	}

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + COGGONDCAJO_JNAMGHCJDAL_OFFSET))(this);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + COGGONDCAJO_JJCHOBDAPPK_OFFSET))(this);
	}
};
