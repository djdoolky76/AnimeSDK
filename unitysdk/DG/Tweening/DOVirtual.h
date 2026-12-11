#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace DG::Tweening { class TweenCallback; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening { template <typename T> class TweenCallback_1; }
namespace UnityEngine { class AnimationCurve; }

#define DG_TWEENING_DOVIRTUAL_COLOR_OFFSET UNITYSDK_OFFSET(0xD986680)
#define DG_TWEENING_DOVIRTUAL_DELAYEDCALL_OFFSET UNITYSDK_OFFSET(0xD9862B0)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_1_OFFSET UNITYSDK_OFFSET(0xD985E90)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_2_OFFSET UNITYSDK_OFFSET(0xD986010)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_3_OFFSET UNITYSDK_OFFSET(0xD95FC50)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_4_OFFSET UNITYSDK_OFFSET(0xD986210)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_5_OFFSET UNITYSDK_OFFSET(0xD986840)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_6_OFFSET UNITYSDK_OFFSET(0xD986920)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_7_OFFSET UNITYSDK_OFFSET(0xD986A60)
#define DG_TWEENING_DOVIRTUAL_EASEDVALUE_OFFSET UNITYSDK_OFFSET(0xD9859F0)
#define DG_TWEENING_DOVIRTUAL_FLOAT_OFFSET UNITYSDK_OFFSET(0xD985B40)
#define DG_TWEENING_DOVIRTUAL_INT_OFFSET UNITYSDK_OFFSET(0xD986070)
#define DG_TWEENING_DOVIRTUAL_VECTOR2_OFFSET UNITYSDK_OFFSET(0xD985CF0)
#define DG_TWEENING_DOVIRTUAL_VECTOR3_OFFSET UNITYSDK_OFFSET(0xD9864B0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOVirtual_TypeDefinitionIndex = 58513;

	class DOVirtual : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 EasedValue(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::DG::Tweening::Ease A301B254E19913A3, ::System::Single B00CCED43DEECF3E)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::Ease, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, A301B254E19913A3, B00CCED43DEECF3E);
		}

		static ::DG::Tweening::Tweener* Float(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::TweenCallback_1<::System::Single>* B1D430CB59AFAC34)
		{
			return ((::DG::Tweening::Tweener*(*)(::System::Single, ::System::Single, ::System::Single, ::DG::Tweening::TweenCallback_1<::System::Single>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_FLOAT_OFFSET))(F4191CE07968336A, F057CEE851D2D769, AFD5C6E23FE127FA, B1D430CB59AFAC34);
		}

		static ::DG::Tweening::Tweener* Vector2(::UnityEngine::Vector2 F4191CE07968336A, ::UnityEngine::Vector2 F057CEE851D2D769, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::TweenCallback_1<::UnityEngine::Vector2>* B1D430CB59AFAC34)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::DG::Tweening::TweenCallback_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_VECTOR2_OFFSET))(F4191CE07968336A, F057CEE851D2D769, AFD5C6E23FE127FA, B1D430CB59AFAC34);
		}

		static ::UnityEngine::Vector3 EasedValue_1(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::UnityEngine::AnimationCurve* AB67D85BE9CC00C2)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_1_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, AB67D85BE9CC00C2);
		}

		static ::System::Single EasedValue_2(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::DG::Tweening::Ease A301B254E19913A3, ::System::Single AB2324872E0F6A3A, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::DG::Tweening::Ease, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_2_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, A301B254E19913A3, AB2324872E0F6A3A, FADEAD14D278D499);
		}

		static ::DG::Tweening::Tweener* Int(::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::TweenCallback_1<::System::Int32>* B1D430CB59AFAC34)
		{
			return ((::DG::Tweening::Tweener*(*)(::System::Int32, ::System::Int32, ::System::Single, ::DG::Tweening::TweenCallback_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_INT_OFFSET))(F4191CE07968336A, F057CEE851D2D769, AFD5C6E23FE127FA, B1D430CB59AFAC34);
		}

		static ::System::Single EasedValue_3(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::DG::Tweening::Ease A301B254E19913A3)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_3_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, A301B254E19913A3);
		}

		static ::System::Single EasedValue_4(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::DG::Tweening::Ease A301B254E19913A3, ::System::Single B00CCED43DEECF3E)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::DG::Tweening::Ease, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_4_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, A301B254E19913A3, B00CCED43DEECF3E);
		}

		static ::DG::Tweening::Tween* DelayedCall(::System::Single E88D248FCFA01754, ::DG::Tweening::TweenCallback* B3D271288425E9AB, ::System::Boolean FD8F7FD871F8932F)
		{
			return ((::DG::Tweening::Tween*(*)(::System::Single, ::DG::Tweening::TweenCallback*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_DELAYEDCALL_OFFSET))(E88D248FCFA01754, B3D271288425E9AB, FD8F7FD871F8932F);
		}

		static ::DG::Tweening::Tweener* Vector3(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::TweenCallback_1<::UnityEngine::Vector3>* B1D430CB59AFAC34)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::TweenCallback_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_VECTOR3_OFFSET))(F4191CE07968336A, F057CEE851D2D769, AFD5C6E23FE127FA, B1D430CB59AFAC34);
		}

		static ::DG::Tweening::Tweener* Color(::UnityEngine::Color F4191CE07968336A, ::UnityEngine::Color F057CEE851D2D769, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::TweenCallback_1<::UnityEngine::Color>* B1D430CB59AFAC34)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, ::DG::Tweening::TweenCallback_1<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_COLOR_OFFSET))(F4191CE07968336A, F057CEE851D2D769, AFD5C6E23FE127FA, B1D430CB59AFAC34);
		}

		static ::System::Single EasedValue_5(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::UnityEngine::AnimationCurve* AB67D85BE9CC00C2)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_5_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, AB67D85BE9CC00C2);
		}

		static ::UnityEngine::Vector3 EasedValue_6(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::DG::Tweening::Ease A301B254E19913A3)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_6_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, A301B254E19913A3);
		}

		static ::UnityEngine::Vector3 EasedValue_7(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Single F5DC0666FA7FE637, ::DG::Tweening::Ease A301B254E19913A3, ::System::Single AB2324872E0F6A3A, ::System::Single FADEAD14D278D499)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::Ease, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL_EASEDVALUE_7_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F5DC0666FA7FE637, A301B254E19913A3, AB2324872E0F6A3A, FADEAD14D278D499);
		}
	};
}
