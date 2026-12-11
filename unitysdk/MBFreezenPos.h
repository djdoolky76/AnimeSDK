#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MBFREEZENPOS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9837CC0)
#define MBFREEZENPOS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9837AA0)
#define MBFREEZENPOS_UPDATE_OFFSET UNITYSDK_OFFSET(0x9837E50)
#define MBFREEZENPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x9837E30)

inline static constexpr unsigned int MBFreezenPos_TypeDefinitionIndex = 21770;

class MBFreezenPos : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean freezenX; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single posX; // 0x24
	::System::Boolean freezenY; // 0x28
	::System::Byte _padding1[0x3];
	::System::Single posY; // 0x2C
	::System::Boolean freezenZ; // 0x30
	::System::Byte _padding2[0x3];
	::System::Single posZ; // 0x34
	::System::Boolean freezenAngleX; // 0x38
	::System::Byte _padding3[0x3];
	::System::Single angleX; // 0x3C
	::System::Boolean freezenAngleY; // 0x40
	::System::Byte _padding4[0x3];
	::System::Single angleY; // 0x44
	::System::Boolean freezenAngleZ; // 0x48
	::System::Byte _padding5[0x3];
	::System::Single angleZ; // 0x4C
	::UnityEngine::Vector3 cachePos; // 0x50
	::UnityEngine::Vector3 cacheEuler; // 0x5C
	::UnityEngine::Vector3 localPos; // 0x68
	::UnityEngine::Vector3 localEuler; // 0x74
	::System::Boolean startFreezen; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFREEZENPOS__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFREEZENPOS_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFREEZENPOS_ONDISABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFREEZENPOS_UPDATE_OFFSET))(this);
	}
};
