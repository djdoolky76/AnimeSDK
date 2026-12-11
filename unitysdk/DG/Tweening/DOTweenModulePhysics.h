#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/PathMode.h"
#include "unitysdk/DG/Tweening/PathType.h"
#include "unitysdk/DG/Tweening/RotateMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/QuaternionOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace UnityEngine { class Rigidbody; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOJUMP_OFFSET UNITYSDK_OFFSET(0x84FBB10)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOLOCALPATH_1_OFFSET UNITYSDK_OFFSET(0x84FB770)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOLOCALPATH_OFFSET UNITYSDK_OFFSET(0x84FAD60)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOLOOKAT_OFFSET UNITYSDK_OFFSET(0x84FB1D0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVEX_OFFSET UNITYSDK_OFFSET(0x84FC160)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVEY_OFFSET UNITYSDK_OFFSET(0x84FB3F0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVEZ_OFFSET UNITYSDK_OFFSET(0x84FB010)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVE_OFFSET UNITYSDK_OFFSET(0x84FB950)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOPATH_1_OFFSET UNITYSDK_OFFSET(0x84FC500)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOPATH_OFFSET UNITYSDK_OFFSET(0x84FC320)
#define DG_TWEENING_DOTWEENMODULEPHYSICS_DOROTATE_OFFSET UNITYSDK_OFFSET(0x84FB5B0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics_TypeDefinitionIndex = 46879;

	class DOTweenModulePhysics : public ::System::Object
	{
	public:
		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOLocalPath(::UnityEngine::Rigidbody* A729875DF9D84702, ::Il2CppArray<::UnityEngine::Vector3>* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathType F008CAABF29599FB, ::DG::Tweening::PathMode B3B4C2F2A593E879, ::System::Int32 F264046D71218D25, ::System::Nullable_1<::UnityEngine::Color> ECE15283E8AC3CD0)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::DG::Tweening::PathType, ::DG::Tweening::PathMode, ::System::Int32, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOLOCALPATH_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, F008CAABF29599FB, B3B4C2F2A593E879, F264046D71218D25, ECE15283E8AC3CD0);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveZ(::UnityEngine::Rigidbody* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Rigidbody*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVEZ_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* DOLookAt(::UnityEngine::Rigidbody* A729875DF9D84702, ::UnityEngine::Vector3 B7A0BC43118DA8C3, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*(*)(::UnityEngine::Rigidbody*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::AxisConstraint, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOLOOKAT_OFFSET))(A729875DF9D84702, B7A0BC43118DA8C3, AFD5C6E23FE127FA, B455C69667E7E13A, BDB3D854A5FFD6D7);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveY(::UnityEngine::Rigidbody* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Rigidbody*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVEY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* DORotate(::UnityEngine::Rigidbody* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::RotateMode AD0883B4E44D676B)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*(*)(::UnityEngine::Rigidbody*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::RotateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOROTATE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AD0883B4E44D676B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOLocalPath_1(::UnityEngine::Rigidbody* A729875DF9D84702, ::DG::Tweening::Plugins::Core::PathCore::Path* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathMode B3B4C2F2A593E879)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Single, ::DG::Tweening::PathMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOLOCALPATH_1_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, B3B4C2F2A593E879);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMove(::UnityEngine::Rigidbody* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Rigidbody*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Sequence* DOJump(::UnityEngine::Rigidbody* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single A2378F5F6AC2C1CB, ::System::Int32 F84A4A266627735C, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::Rigidbody*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOJUMP_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, A2378F5F6AC2C1CB, F84A4A266627735C, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveX(::UnityEngine::Rigidbody* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Rigidbody*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOMOVEX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOPath(::UnityEngine::Rigidbody* A729875DF9D84702, ::DG::Tweening::Plugins::Core::PathCore::Path* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathMode B3B4C2F2A593E879)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Single, ::DG::Tweening::PathMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOPATH_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, B3B4C2F2A593E879);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOPath_1(::UnityEngine::Rigidbody* A729875DF9D84702, ::Il2CppArray<::UnityEngine::Vector3>* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathType F008CAABF29599FB, ::DG::Tweening::PathMode B3B4C2F2A593E879, ::System::Int32 F264046D71218D25, ::System::Nullable_1<::UnityEngine::Color> ECE15283E8AC3CD0)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::DG::Tweening::PathType, ::DG::Tweening::PathMode, ::System::Int32, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS_DOPATH_1_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, F008CAABF29599FB, B3B4C2F2A593E879, F264046D71218D25, ECE15283E8AC3CD0);
		}
	};
}
