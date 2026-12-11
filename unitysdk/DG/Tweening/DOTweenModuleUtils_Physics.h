#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/PathMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_CREATEDOTWEENPATHTWEEN_OFFSET UNITYSDK_OFFSET(0x841AB80)
#define DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_HASRIGIDBODY2D_OFFSET UNITYSDK_OFFSET(0x841AA20)
#define DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_HASRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x841AAE0)
#define DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_SETORIENTATIONONPATH_OFFSET UNITYSDK_OFFSET(0x841A990)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUtils_Physics_TypeDefinitionIndex = 46325;

	class DOTweenModuleUtils_Physics : public ::System::Object
	{
	public:
		static ::System::Void SetOrientationOnPath(::DG::Tweening::Plugins::Options::PathOptions ACC27FDF5E202582, ::DG::Tweening::Tween* E3528DD04464D710, ::UnityEngine::Quaternion AC4DFD84AB13B023, ::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::System::Void(*)(::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_SETORIENTATIONONPATH_OFFSET))(ACC27FDF5E202582, E3528DD04464D710, AC4DFD84AB13B023, A10143C709BB3C3D);
		}

		static ::System::Boolean HasRigidbody2D(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_HASRIGIDBODY2D_OFFSET))(A729875DF9D84702);
		}

		static ::System::Boolean HasRigidbody(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_HASRIGIDBODY_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* CreateDOTweenPathTween(::UnityEngine::MonoBehaviour* A729875DF9D84702, ::System::Boolean B3D97C2D385007BB, ::System::Boolean B6ED3745C194C783, ::DG::Tweening::Plugins::Core::PathCore::Path* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathMode B3B4C2F2A593E879)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::MonoBehaviour*, ::System::Boolean, ::System::Boolean, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Single, ::DG::Tweening::PathMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUTILS_PHYSICS_CREATEDOTWEENPATHTWEEN_OFFSET))(A729875DF9D84702, B3D97C2D385007BB, B6ED3745C194C783, F3750C4E81B54C2E, AFD5C6E23FE127FA, B3B4C2F2A593E879);
		}
	};
}
