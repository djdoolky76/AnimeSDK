#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_CONFIGBIGSCENESTORECAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x16E29C00)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigBigSceneStoreCamera_TypeDefinitionIndex = 56010;

	class ConfigBigSceneStoreCamera : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::Boolean UseLocal; // 0x58
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 Position; // 0x5C
		::UnityEngine::Vector3 Rotation; // 0x68
		::System::Single FieldOfView; // 0x74
		::System::Single NearClipPlane; // 0x78
		::System::Single FarClipPlane; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGBIGSCENESTORECAMERA__CTOR_OFFSET))(this);
		}
	};
}
