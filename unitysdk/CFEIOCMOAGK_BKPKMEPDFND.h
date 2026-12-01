#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define CFEIOCMOAGK_BKPKMEPDFND_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13942CF0)
#define CFEIOCMOAGK_BKPKMEPDFND_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13942D50)
#define CFEIOCMOAGK_BKPKMEPDFND__CTOR_OFFSET UNITYSDK_OFFSET(0x13942CE0)

inline static constexpr unsigned int CFEIOCMOAGK_BKPKMEPDFND_TypeDefinitionIndex = 41865;

class CFEIOCMOAGK_BKPKMEPDFND : public ::System::Object
{
public:
	::Foundation::AssetPath GGDIMDOFBEM; // 0x10
	::UnityEngine::GameObject* KNJAJELMGNB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_BKPKMEPDFND__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Foundation::AssetPath MLGKMNGCEKL, ::UnityEngine::GameObject* BBIAAPJGLDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_BKPKMEPDFND_KBMCCJFGBFI_OFFSET))(this, MLGKMNGCEKL, BBIAAPJGLDL);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_BKPKMEPDFND_MJPNJNDNLIE_OFFSET))(this);
	}
};
