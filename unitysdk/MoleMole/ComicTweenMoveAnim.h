#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ComicImgPart.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MOLEMOLE_COMICTWEENMOVEANIM__CTOR_OFFSET UNITYSDK_OFFSET(0x20DEA080)

namespace MoleMole
{
	inline static constexpr unsigned int ComicTweenMoveAnim_TypeDefinitionIndex = 33119;

	class ComicTweenMoveAnim : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 targetAnchorPos; // 0x10
		::UnityEngine::Vector2 targetImgAnchorPos; // 0x18
		::UnityEngine::Vector2 targetAnchorSize; // 0x20
		::MoleMole::ComicImgPart imgTarget; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMICTWEENMOVEANIM__CTOR_OFFSET))(this);
		}
	};
}
