#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole { class UIColorTweakerTargetGroup; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOUICOLORTWEAKER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1726A620)
#define MOLEMOLE_MONOUICOLORTWEAKER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1726A6C0)
#define MOLEMOLE_MONOUICOLORTWEAKER_SETGROUPTARGETCOLOR_OFFSET UNITYSDK_OFFSET(0x1726A480)
#define MOLEMOLE_MONOUICOLORTWEAKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1726A900)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIColorTweaker_TypeDefinitionIndex = 60551;

	class MonoUIColorTweaker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::MoleMole::UIColorTweakerTargetGroup*>* groups; // 0x18
		::Il2CppArray<::UnityEngine::Animation*>* watchAnims; // 0x20
		::UnityEngine::Transform* rootNode; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUICOLORTWEAKER__CTOR_OFFSET))(this);
		}

		::System::Void SetGroupTargetColor(::System::String* GJAIDBBKNBF, ::UnityEngine::Color FMPOIEBNLFK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUICOLORTWEAKER_SETGROUPTARGETCOLOR_OFFSET))(this, GJAIDBBKNBF, FMPOIEBNLFK);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUICOLORTWEAKER_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUICOLORTWEAKER_LATEUPDATE_OFFSET))(this);
		}
	};
}
