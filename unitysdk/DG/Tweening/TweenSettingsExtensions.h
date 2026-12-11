#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Options/OrientType.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/ScrambleMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/ColorOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/FloatOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/QuaternionOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/RectOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/StringOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/Vector3ArrayOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/DG/Tweening/Plugins/CircleOptions.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace DG::Tweening { class TweenCallback; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_APPENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD971AF0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_APPENDINTERVAL_OFFSET UNITYSDK_OFFSET(0xD971BE0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_APPEND_OFFSET UNITYSDK_OFFSET(0xD9572E0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_FROM_1_OFFSET UNITYSDK_OFFSET(0xD971730)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_FROM_5_OFFSET UNITYSDK_OFFSET(0xD971810)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_FROM_6_OFFSET UNITYSDK_OFFSET(0xD9719C0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_INSERTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD971CA0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_INSERT_OFFSET UNITYSDK_OFFSET(0xD971000)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_JOIN_OFFSET UNITYSDK_OFFSET(0xD957320)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_PREPENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD9713F0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_PREPENDINTERVAL_OFFSET UNITYSDK_OFFSET(0xD971CF0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_PREPEND_OFFSET UNITYSDK_OFFSET(0xD9715A0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_1_OFFSET UNITYSDK_OFFSET(0xD971890)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_2_OFFSET UNITYSDK_OFFSET(0xD971910)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_3_OFFSET UNITYSDK_OFFSET(0xD971A60)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_4_OFFSET UNITYSDK_OFFSET(0xD971B60)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_5_OFFSET UNITYSDK_OFFSET(0xD971E70)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_6_OFFSET UNITYSDK_OFFSET(0xD971F00)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_OFFSET UNITYSDK_OFFSET(0xD970B50)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_10_OFFSET UNITYSDK_OFFSET(0xD971AD0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_11_OFFSET UNITYSDK_OFFSET(0xD971B40)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_12_OFFSET UNITYSDK_OFFSET(0xD971C80)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_13_OFFSET UNITYSDK_OFFSET(0xD953030)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_14_OFFSET UNITYSDK_OFFSET(0xD955490)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_15_OFFSET UNITYSDK_OFFSET(0xD971E50)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_1_OFFSET UNITYSDK_OFFSET(0xD970E70)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_2_OFFSET UNITYSDK_OFFSET(0xD970EA0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_3_OFFSET UNITYSDK_OFFSET(0xD970EC0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_4_OFFSET UNITYSDK_OFFSET(0xD971540)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_5_OFFSET UNITYSDK_OFFSET(0xD971570)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_6_OFFSET UNITYSDK_OFFSET(0xD9717D0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_7_OFFSET UNITYSDK_OFFSET(0xD9717F0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_8_OFFSET UNITYSDK_OFFSET(0xD952890)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_9_OFFSET UNITYSDK_OFFSET(0xD9719A0)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_OFFSET UNITYSDK_OFFSET(0xD970E50)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETPATHFORWARDDIRECTION_OFFSET UNITYSDK_OFFSET(0xD970C20)
#define DG_TWEENING_TWEENSETTINGSEXTENSIONS_VALIDATEADDTOSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD971040)

namespace DG::Tweening
{
	inline static constexpr unsigned int TweenSettingsExtensions_TypeDefinitionIndex = 58459;

	class TweenSettingsExtensions : public ::System::Object
	{
	public:
		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetLookAt(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::DG::Tweening::Plugins::Options::OrientType B3CEA71E746CE81D, ::UnityEngine::Vector3 B28965E3092296EA, ::UnityEngine::Transform* B00F0B583C8E6AB6, ::System::Single EAAB436ED673F860, ::System::Nullable_1<::UnityEngine::Vector3> EEDF17047E2E6D30, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7, ::System::Boolean A42A7F568F9C068C)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::DG::Tweening::Plugins::Options::OrientType, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_OFFSET))(E3528DD04464D710, B3CEA71E746CE81D, B28965E3092296EA, B00F0B583C8E6AB6, EAAB436ED673F860, EEDF17047E2E6D30, BDB3D854A5FFD6D7, A42A7F568F9C068C);
		}

		static ::DG::Tweening::Tweener* SetOptions(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>* E3528DD04464D710, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>*, ::DG::Tweening::AxisConstraint, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_OFFSET))(E3528DD04464D710, B455C69667E7E13A, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* SetOptions_1(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710, ::System::Single A907CC6557133156, ::System::Boolean ABAFFEBD765CAD81, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_1_OFFSET))(E3528DD04464D710, A907CC6557133156, ABAFFEBD765CAD81, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* SetOptions_2(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>* E3528DD04464D710, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_2_OFFSET))(E3528DD04464D710, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* SetOptions_3(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710, ::System::Boolean AACC1BBB9B4BF54C, ::DG::Tweening::ScrambleMode B03D60214A2ACAD1, ::System::String* EA0E8FDFB247394B)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*, ::System::Boolean, ::DG::Tweening::ScrambleMode, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_3_OFFSET))(E3528DD04464D710, AACC1BBB9B4BF54C, B03D60214A2ACAD1, EA0E8FDFB247394B);
		}

		static ::DG::Tweening::Sequence* Insert(::DG::Tweening::Sequence* F26414C46C419C55, ::System::Single FA7D6AD539604199, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::System::Single, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_INSERT_OFFSET))(F26414C46C419C55, FA7D6AD539604199, E3528DD04464D710);
		}

		static ::DG::Tweening::Sequence* PrependCallback(::DG::Tweening::Sequence* F26414C46C419C55, ::DG::Tweening::TweenCallback* B3D271288425E9AB)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_PREPENDCALLBACK_OFFSET))(F26414C46C419C55, B3D271288425E9AB);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetOptions_4(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::DG::Tweening::AxisConstraint BECF19B702F1DC92, ::DG::Tweening::AxisConstraint A5A62087CBBBC4E5)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::DG::Tweening::AxisConstraint, ::DG::Tweening::AxisConstraint))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_4_OFFSET))(E3528DD04464D710, BECF19B702F1DC92, A5A62087CBBBC4E5);
		}

		static ::DG::Tweening::Sequence* Prepend(::DG::Tweening::Sequence* F26414C46C419C55, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_PREPEND_OFFSET))(F26414C46C419C55, E3528DD04464D710);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* From_1(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* E3528DD04464D710, ::System::Single B45602DC43826DF0, ::System::Boolean BC478906E3DD8DEB, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_FROM_1_OFFSET))(E3528DD04464D710, B45602DC43826DF0, BC478906E3DD8DEB, E50773BBCBFBF472);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetOptions_5(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::System::Boolean E0450BAC17861EAF, ::DG::Tweening::AxisConstraint BECF19B702F1DC92, ::DG::Tweening::AxisConstraint A5A62087CBBBC4E5)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::System::Boolean, ::DG::Tweening::AxisConstraint, ::DG::Tweening::AxisConstraint))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_5_OFFSET))(E3528DD04464D710, E0450BAC17861EAF, BECF19B702F1DC92, A5A62087CBBBC4E5);
		}

		static ::DG::Tweening::Tweener* SetOptions_6(::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* E3528DD04464D710, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_6_OFFSET))(E3528DD04464D710, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* SetOptions_7(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* E3528DD04464D710, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_7_OFFSET))(E3528DD04464D710, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* SetOptions_8(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* E3528DD04464D710, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*, ::DG::Tweening::AxisConstraint, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_8_OFFSET))(E3528DD04464D710, B455C69667E7E13A, AE5FB6BC6547CAEA);
		}

		static ::System::Boolean ValidateAddToSequence(::DG::Tweening::Sequence* F26414C46C419C55, ::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean F6A36658F0ACD154)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Sequence*, ::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_VALIDATEADDTOSEQUENCE_OFFSET))(F26414C46C419C55, E3528DD04464D710, F6A36658F0ACD154);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* From_5(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710, ::System::Single B8934719D7745FF8, ::System::Boolean BC478906E3DD8DEB, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_FROM_5_OFFSET))(E3528DD04464D710, B8934719D7745FF8, BC478906E3DD8DEB, E50773BBCBFBF472);
		}

		static ::DG::Tweening::Sequence* Join(::DG::Tweening::Sequence* F26414C46C419C55, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_JOIN_OFFSET))(F26414C46C419C55, E3528DD04464D710);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetLookAt_1(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::UnityEngine::Vector3 B28965E3092296EA, ::System::Boolean A42A7F568F9C068C)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_1_OFFSET))(E3528DD04464D710, B28965E3092296EA, A42A7F568F9C068C);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetLookAt_2(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::UnityEngine::Vector3 B28965E3092296EA, ::System::Nullable_1<::UnityEngine::Vector3> EEDF17047E2E6D30, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::UnityEngine::Vector3, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_2_OFFSET))(E3528DD04464D710, B28965E3092296EA, EEDF17047E2E6D30, BDB3D854A5FFD6D7);
		}

		static ::DG::Tweening::Tweener* SetOptions_9(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* E3528DD04464D710, ::System::Boolean EBC8A5947BB6DF16)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_9_OFFSET))(E3528DD04464D710, EBC8A5947BB6DF16);
		}

		static ::DG::Tweening::Sequence* Append(::DG::Tweening::Sequence* F26414C46C419C55, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_APPEND_OFFSET))(F26414C46C419C55, E3528DD04464D710);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* From_6(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* E3528DD04464D710, ::System::Single BFB69CBA6308DAA9, ::System::Boolean BC478906E3DD8DEB, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_FROM_6_OFFSET))(E3528DD04464D710, BFB69CBA6308DAA9, BC478906E3DD8DEB, E50773BBCBFBF472);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetLookAt_3(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::UnityEngine::Transform* B00F0B583C8E6AB6, ::System::Boolean A42A7F568F9C068C)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_3_OFFSET))(E3528DD04464D710, B00F0B583C8E6AB6, A42A7F568F9C068C);
		}

		static ::System::Void SetPathForwardDirection(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::System::Nullable_1<::UnityEngine::Vector3> EEDF17047E2E6D30, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::System::Void(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETPATHFORWARDDIRECTION_OFFSET))(E3528DD04464D710, EEDF17047E2E6D30, BDB3D854A5FFD6D7);
		}

		static ::DG::Tweening::Tweener* SetOptions_10(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* E3528DD04464D710, ::System::Boolean A3F022AA69097D53)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_10_OFFSET))(E3528DD04464D710, A3F022AA69097D53);
		}

		static ::DG::Tweening::Sequence* AppendCallback(::DG::Tweening::Sequence* F26414C46C419C55, ::DG::Tweening::TweenCallback* B3D271288425E9AB)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_APPENDCALLBACK_OFFSET))(F26414C46C419C55, B3D271288425E9AB);
		}

		static ::DG::Tweening::Tweener* SetOptions_11(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>* E3528DD04464D710, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_11_OFFSET))(E3528DD04464D710, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetLookAt_4(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::System::Single EAAB436ED673F860, ::System::Boolean A42A7F568F9C068C)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_4_OFFSET))(E3528DD04464D710, EAAB436ED673F860, A42A7F568F9C068C);
		}

		static ::DG::Tweening::Sequence* AppendInterval(::DG::Tweening::Sequence* F26414C46C419C55, ::System::Single A464EDA5FEB20ECB)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_APPENDINTERVAL_OFFSET))(F26414C46C419C55, A464EDA5FEB20ECB);
		}

		static ::DG::Tweening::Tweener* SetOptions_12(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*, ::DG::Tweening::AxisConstraint, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_12_OFFSET))(E3528DD04464D710, B455C69667E7E13A, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Sequence* InsertCallback(::DG::Tweening::Sequence* F26414C46C419C55, ::System::Single FA7D6AD539604199, ::DG::Tweening::TweenCallback* B3D271288425E9AB)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::System::Single, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_INSERTCALLBACK_OFFSET))(F26414C46C419C55, FA7D6AD539604199, B3D271288425E9AB);
		}

		static ::DG::Tweening::Tweener* SetOptions_13(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* E3528DD04464D710, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_13_OFFSET))(E3528DD04464D710, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* SetOptions_14(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_14_OFFSET))(E3528DD04464D710, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Sequence* PrependInterval(::DG::Tweening::Sequence* F26414C46C419C55, ::System::Single A464EDA5FEB20ECB)
		{
			return ((::DG::Tweening::Sequence*(*)(::DG::Tweening::Sequence*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_PREPENDINTERVAL_OFFSET))(F26414C46C419C55, A464EDA5FEB20ECB);
		}

		static ::DG::Tweening::Tweener* SetOptions_15(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* E3528DD04464D710, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*, ::DG::Tweening::AxisConstraint, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETOPTIONS_15_OFFSET))(E3528DD04464D710, B455C69667E7E13A, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetLookAt_5(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::UnityEngine::Transform* B00F0B583C8E6AB6, ::System::Nullable_1<::UnityEngine::Vector3> EEDF17047E2E6D30, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::UnityEngine::Transform*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_5_OFFSET))(E3528DD04464D710, B00F0B583C8E6AB6, EEDF17047E2E6D30, BDB3D854A5FFD6D7);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* SetLookAt_6(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* E3528DD04464D710, ::System::Single EAAB436ED673F860, ::System::Nullable_1<::UnityEngine::Vector3> EEDF17047E2E6D30, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DG_TWEENING_TWEENSETTINGSEXTENSIONS_SETLOOKAT_6_OFFSET))(E3528DD04464D710, EAAB436ED673F860, EEDF17047E2E6D30, BDB3D854A5FFD6D7);
		}
	};
}
