#pragma once
#include "unitysdk/unitysdk.h"

#define GAMEMODULES_ANIMATION_DOIK_IKGIZMOUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CF560)

namespace GameModules::Animation::DOIK
{
	inline static constexpr unsigned int IKGizmoUtils_TypeDefinitionIndex = 12218;

	class IKGizmoUtils
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_ANIMATION_DOIK_IKGIZMOUTILS__CTOR_OFFSET))(this);
		}
	};
}
