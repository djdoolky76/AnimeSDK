#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/PathMode.h"
#include "unitysdk/DG/Tweening/PathType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/FloatOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace UnityEngine { class Rigidbody2D; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOJUMP_OFFSET UNITYSDK_OFFSET(0x8560C00)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOLOCALPATH_1_OFFSET UNITYSDK_OFFSET(0x8560250)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOLOCALPATH_OFFSET UNITYSDK_OFFSET(0x8560070)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOMOVEX_OFFSET UNITYSDK_OFFSET(0x855FED0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOMOVEY_OFFSET UNITYSDK_OFFSET(0x8560730)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOMOVE_OFFSET UNITYSDK_OFFSET(0x85605A0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOPATH_1_OFFSET UNITYSDK_OFFSET(0x85608D0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOPATH_OFFSET UNITYSDK_OFFSET(0x855FD10)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOROTATE_OFFSET UNITYSDK_OFFSET(0x855FBA0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics2D_TypeDefinitionIndex = 47194;

	class DOTweenModulePhysics2D : public ::System::Object
	{
	public:
		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DORotate(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Rigidbody2D*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOROTATE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOPath(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::DG::Tweening::Plugins::Core::PathCore::Path* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathMode B3B4C2F2A593E879)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody2D*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Single, ::DG::Tweening::PathMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOPATH_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, B3B4C2F2A593E879);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveX(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Rigidbody2D*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOMOVEX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOLocalPath(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::DG::Tweening::Plugins::Core::PathCore::Path* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathMode B3B4C2F2A593E879)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody2D*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Single, ::DG::Tweening::PathMode))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOLOCALPATH_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, B3B4C2F2A593E879);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOLocalPath_1(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::Il2CppArray<::UnityEngine::Vector2>* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathType F008CAABF29599FB, ::DG::Tweening::PathMode B3B4C2F2A593E879, ::System::Int32 F264046D71218D25, ::System::Nullable_1<::UnityEngine::Color> ECE15283E8AC3CD0)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody2D*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, ::DG::Tweening::PathType, ::DG::Tweening::PathMode, ::System::Int32, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOLOCALPATH_1_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, F008CAABF29599FB, B3B4C2F2A593E879, F264046D71218D25, ECE15283E8AC3CD0);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMove(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOMOVE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveY(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Rigidbody2D*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOMOVEY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOPath_1(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::Il2CppArray<::UnityEngine::Vector2>* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathType F008CAABF29599FB, ::DG::Tweening::PathMode B3B4C2F2A593E879, ::System::Int32 F264046D71218D25, ::System::Nullable_1<::UnityEngine::Color> ECE15283E8AC3CD0)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Rigidbody2D*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, ::DG::Tweening::PathType, ::DG::Tweening::PathMode, ::System::Int32, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOPATH_1_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, F008CAABF29599FB, B3B4C2F2A593E879, F264046D71218D25, ECE15283E8AC3CD0);
		}

		static ::DG::Tweening::Sequence* DOJump(::UnityEngine::Rigidbody2D* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single A2378F5F6AC2C1CB, ::System::Int32 F84A4A266627735C, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::Rigidbody2D*, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D_DOJUMP_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, A2378F5F6AC2C1CB, F84A4A266627735C, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}
	};
}
