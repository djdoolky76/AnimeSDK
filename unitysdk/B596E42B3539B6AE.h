#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define B596E42B3539B6AE_E9492BF6264C78AA_OFFSET UNITYSDK_OFFSET(0x13D19960)

inline static constexpr unsigned int B596E42B3539B6AE_TypeDefinitionIndex = 61240;

class B596E42B3539B6AE : public ::System::Object
{
public:
	static ::UnityEngine::Vector2Int E9492BF6264C78AA(::UnityEngine::Vector2Int EA22924C70403BEB, ::miHoYo::HYG::FaceDir BCE7ABB9696C7107)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + B596E42B3539B6AE_E9492BF6264C78AA_OFFSET))(EA22924C70403BEB, BCE7ABB9696C7107);
	}
};
