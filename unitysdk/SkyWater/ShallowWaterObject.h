#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SKYWATER_SHALLOWWATEROBJECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xB3261F0)
#define SKYWATER_SHALLOWWATEROBJECT_DOAWAKE_OFFSET UNITYSDK_OFFSET(0xB326150)
#define SKYWATER_SHALLOWWATEROBJECT_DOUPDATE_OFFSET UNITYSDK_OFFSET(0xB3262A0)
#define SKYWATER_SHALLOWWATEROBJECT_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xB326340)
#define SKYWATER_SHALLOWWATEROBJECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xB326400)
#define SKYWATER_SHALLOWWATEROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB326130)

namespace SkyWater
{
	inline static constexpr unsigned int ShallowWaterObject_TypeDefinitionIndex = 7164;

	class ShallowWaterObject : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _useFixedUpdate; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single _inputSize; // 0x24
		::System::Single _minInputSize; // 0x28
		::System::Boolean _inputPush; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROBJECT__CTOR_OFFSET))(this);
		}

		::System::Void DoAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROBJECT_DOAWAKE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROBJECT_AWAKE_OFFSET))(this);
		}

		::System::Void DoUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROBJECT_DOUPDATE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROBJECT_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROBJECT_UPDATE_OFFSET))(this);
		}
	};
}
