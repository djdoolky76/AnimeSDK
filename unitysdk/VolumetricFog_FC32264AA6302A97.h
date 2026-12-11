#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define VOLUMETRICFOG_FC32264AA6302A97__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E8A3E0)

inline static constexpr unsigned int VolumetricFog_FC32264AA6302A97_TypeDefinitionIndex = 48173;

class VolumetricFog_FC32264AA6302A97 : public ::System::Object
{
public:
	static ::UnityEngine::Vector2Int* StaticGet_F1A0583D808B18E1()
	{
		return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFog_FC32264AA6302A97_TypeDefinitionIndex)->GetStaticField(0xC00C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VOLUMETRICFOG_FC32264AA6302A97__CCTOR_OFFSET))();
	}
};
