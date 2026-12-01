#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;

#define MOLEMOLE_ENTITYSPLITTESTSUBSYSTEM_APPENDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x152D2560)

namespace MoleMole
{
	inline static constexpr unsigned int EntitySplitTestSubSystem_AppendData_TypeDefinitionIndex = 55851;

	class EntitySplitTestSubSystem_AppendData : public ::System::Object
	{
	public:
		::NPMDJLIFFLE* characterModel; // 0x10
		::UnityEngine::Vector3 targetPosition; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ENTITYSPLITTESTSUBSYSTEM_APPENDDATA__CTOR_OFFSET))(this);
		}
	};
}
