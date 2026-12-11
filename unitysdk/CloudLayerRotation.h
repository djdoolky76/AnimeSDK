#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Unity/Mathematics/float2.h"

namespace UnityEngine { class Transform; }

#define CLOUDLAYERROTATION_ROTATE_OFFSET UNITYSDK_OFFSET(0xC238C10)
#define CLOUDLAYERROTATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xC238690)
#define CLOUDLAYERROTATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC238670)

inline static constexpr unsigned int CloudLayerRotation_TypeDefinitionIndex = 12034;

class CloudLayerRotation : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single ratioCha; // 0x20
	::System::Single rotationAngleOffset; // 0x24
	::UnityEngine::Transform* _cloudLayer; // 0x28
	::UnityEngine::Transform* _playerTrans; // 0x30
	::UnityEngine::Transform* _cameraTran; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDLAYERROTATION__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDLAYERROTATION_UPDATE_OFFSET))(this);
	}

	::Unity::Mathematics::float2 Rotate(::Unity::Mathematics::float2 A1E9FC52BB90CAF8, ::System::Single F3FBDA394C0FED98)
	{
		return ((::Unity::Mathematics::float2(*)(::PVOID, ::Unity::Mathematics::float2, ::System::Single))((::PBYTE)hIl2Cpp + CLOUDLAYERROTATION_ROTATE_OFFSET))(this, A1E9FC52BB90CAF8, F3FBDA394C0FED98);
	}
};
