#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/WrapMode.h"

namespace MoleMole { class UIIrregularGridItemWidgetController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationState; }

#define MOLEMOLE_MONOUIIRREGULARGRID_ITEMANIMATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x13D2E230)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_ItemAnimationData_TypeDefinitionIndex = 56610;

	class MonoUIIrregularGrid_ItemAnimationData : public ::System::Object
	{
	public:
		::UnityEngine::AnimationState* State; // 0x10
		::MoleMole::UIIrregularGridItemWidgetController* Item; // 0x18
		::UnityEngine::Animation* Animation; // 0x20
		::System::Boolean Finished; // 0x28
		::System::Boolean Started; // 0x29
		::System::Byte _padding0[0x2];
		::UnityEngine::WrapMode OriginalWrapMode; // 0x2C
		::System::Single OriginalSpeed; // 0x30
		::System::Single Duration; // 0x34
		::System::Single StartTime; // 0x38
		::System::Single Delay; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_ITEMANIMATIONDATA__CTOR_OFFSET))(this);
		}
	};
}
