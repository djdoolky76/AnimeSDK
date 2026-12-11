#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Billboard_BillboardMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }

#define BILLBOARD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB7BBB30)
#define BILLBOARD_START_OFFSET UNITYSDK_OFFSET(0xB7BBA90)
#define BILLBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BBA70)

inline static constexpr unsigned int Billboard_TypeDefinitionIndex = 8846;

class Billboard : public ::UnityEngine::MonoBehaviour
{
public:
	::Billboard_BillboardMode mode; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Camera* _mainCamera; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BILLBOARD__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BILLBOARD_START_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BILLBOARD_LATEUPDATE_OFFSET))(this);
	}
};
