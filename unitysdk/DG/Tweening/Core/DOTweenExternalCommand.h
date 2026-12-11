#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace DG::Tweening { class Tween; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_CORE_DOTWEENEXTERNALCOMMAND_ADD_SETORIENTATIONONPATH_OFFSET UNITYSDK_OFFSET(0xD987D70)
#define DG_TWEENING_CORE_DOTWEENEXTERNALCOMMAND_DISPATCH_SETORIENTATIONONPATH_OFFSET UNITYSDK_OFFSET(0xD979B40)
#define DG_TWEENING_CORE_DOTWEENEXTERNALCOMMAND_REMOVE_SETORIENTATIONONPATH_OFFSET UNITYSDK_OFFSET(0xD987DE0)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int DOTweenExternalCommand_TypeDefinitionIndex = 58516;

	class DOTweenExternalCommand : public ::System::Object
	{
	public:
		static ::System::Action_4<::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*>** StaticGet_SetOrientationOnPath()
		{
			return (::System::Action_4<::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*>**)Il2CppClass::FromTypeDefinitionIndex(DOTweenExternalCommand_TypeDefinitionIndex)->GetStaticField(0x21678, 2);
		}

		static ::System::Void Dispatch_SetOrientationOnPath(::DG::Tweening::Plugins::Options::PathOptions ACC27FDF5E202582, ::DG::Tweening::Tween* E3528DD04464D710, ::UnityEngine::Quaternion AC4DFD84AB13B023, ::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::System::Void(*)(::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENEXTERNALCOMMAND_DISPATCH_SETORIENTATIONONPATH_OFFSET))(ACC27FDF5E202582, E3528DD04464D710, AC4DFD84AB13B023, A10143C709BB3C3D);
		}

		static ::System::Void add_SetOrientationOnPath(::System::Action_4<::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_4<::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENEXTERNALCOMMAND_ADD_SETORIENTATIONONPATH_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_SetOrientationOnPath(::System::Action_4<::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_4<::DG::Tweening::Plugins::Options::PathOptions, ::DG::Tweening::Tween*, ::UnityEngine::Quaternion, ::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENEXTERNALCOMMAND_REMOVE_SETORIENTATIONONPATH_OFFSET))(E195662459BB85EA);
		}
	};
}
