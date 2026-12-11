#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define POINTSKY_BASE_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0xBAD4650)
#define POINTSKY_BASE_GETPOINTS_OFFSET UNITYSDK_OFFSET(0xBAD6580)
#define POINTSKY_BASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAD4630)

inline static constexpr unsigned int PointSky_Base_TypeDefinitionIndex = 9859;

class PointSky_Base : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* folder; // 0x20
	::System::Single texA_Ratio; // 0x28
	::System::Single texA_minSize; // 0x2C
	::System::Single texA_maxSize; // 0x30
	::System::Single texA_minBrightness; // 0x34
	::System::Single texA_maxBrightness; // 0x38
	::System::Single texA_minFlickSpeed; // 0x3C
	::System::Single texA_maxFlickSpeed; // 0x40
	::System::Single texB_Ratio; // 0x44
	::System::Single texB_minSize; // 0x48
	::System::Single texB_maxSize; // 0x4C
	::System::Single texB_minBrightness; // 0x50
	::System::Single texB_maxBrightness; // 0x54
	::System::Single texB_minFlickSpeed; // 0x58
	::System::Single texB_maxFlickSpeed; // 0x5C
	::System::Single texC_Ratio; // 0x60
	::System::Single texC_minSize; // 0x64
	::System::Single texC_maxSize; // 0x68
	::System::Single texC_minBrightness; // 0x6C
	::System::Single texC_maxBrightness; // 0x70
	::System::Single texC_minFlickSpeed; // 0x74
	::System::Single texC_maxFlickSpeed; // 0x78
	::System::Single texD_Ratio; // 0x7C
	::System::Single texD_minSize; // 0x80
	::System::Single texD_maxSize; // 0x84
	::System::Single texD_minBrightness; // 0x88
	::System::Single texD_maxBrightness; // 0x8C
	::System::Single texD_minFlickSpeed; // 0x90
	::System::Single texD_maxFlickSpeed; // 0x94
	::UnityEngine::Transform* debugFilterRoot; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_BASE__CTOR_OFFSET))(this);
	}

	::System::Void GenerateMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_BASE_GENERATEMESH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* GetPoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POINTSKY_BASE_GETPOINTS_OFFSET))(this);
	}
};
