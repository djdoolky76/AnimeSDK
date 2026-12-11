#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/PathMode.h"
#include "unitysdk/DG/Tweening/PathType.h"
#include "unitysdk/DG/Tweening/RotateMode.h"
#include "unitysdk/DG/Tweening/ShakeRandomnessMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/ColorOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/FloatOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/NoOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/QuaternionOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/RectOptions.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/DG/Tweening/Color2.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Plugins::Core::PathCore { class Path; }
namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class TrailRenderer; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS_DOASPECT_OFFSET UNITYSDK_OFFSET(0xD95C520)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_1_OFFSET UNITYSDK_OFFSET(0xD9596F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_2_OFFSET UNITYSDK_OFFSET(0xD95B400)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_3_OFFSET UNITYSDK_OFFSET(0xD95CA30)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_OFFSET UNITYSDK_OFFSET(0xD958A30)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLELOCALMOVEBY_OFFSET UNITYSDK_OFFSET(0xD95C140)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLELOCALROTATEBY_OFFSET UNITYSDK_OFFSET(0xD95A2B0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLEMOVEBY_OFFSET UNITYSDK_OFFSET(0xD958620)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLEPUNCHROTATION_OFFSET UNITYSDK_OFFSET(0xD9548C0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLEROTATEBY_OFFSET UNITYSDK_OFFSET(0xD952BB0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLESCALEBY_OFFSET UNITYSDK_OFFSET(0xD956790)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_1_OFFSET UNITYSDK_OFFSET(0xD9559F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_2_OFFSET UNITYSDK_OFFSET(0xD957FF0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_3_OFFSET UNITYSDK_OFFSET(0xD958410)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_4_OFFSET UNITYSDK_OFFSET(0xD959C10)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_5_OFFSET UNITYSDK_OFFSET(0xD95BD40)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_OFFSET UNITYSDK_OFFSET(0xD953970)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOMPLETE_1_OFFSET UNITYSDK_OFFSET(0xD957E20)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD955FE0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DODYNAMICLOOKAT_OFFSET UNITYSDK_OFFSET(0xD958DD0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFADE_1_OFFSET UNITYSDK_OFFSET(0xD95B920)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFADE_2_OFFSET UNITYSDK_OFFSET(0xD95C670)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFADE_OFFSET UNITYSDK_OFFSET(0xD953BE0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xD957EA0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0xD953050)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFLIP_1_OFFSET UNITYSDK_OFFSET(0xD95BB40)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFLIP_OFFSET UNITYSDK_OFFSET(0xD952DD0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFLOAT_1_OFFSET UNITYSDK_OFFSET(0xD95B080)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOFLOAT_OFFSET UNITYSDK_OFFSET(0xD956380)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOGOTO_1_OFFSET UNITYSDK_OFFSET(0xD956300)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOGOTO_OFFSET UNITYSDK_OFFSET(0xD953410)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOINTENSITY_OFFSET UNITYSDK_OFFSET(0xD95CE20)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOJUMP_OFFSET UNITYSDK_OFFSET(0xD956C50)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOKILL_1_OFFSET UNITYSDK_OFFSET(0xD9583D0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOKILL_OFFSET UNITYSDK_OFFSET(0xD9543B0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALJUMP_OFFSET UNITYSDK_OFFSET(0xD957360)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVEX_OFFSET UNITYSDK_OFFSET(0xD9587E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVEY_OFFSET UNITYSDK_OFFSET(0xD95D130)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVEZ_OFFSET UNITYSDK_OFFSET(0xD95BBB0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVE_OFFSET UNITYSDK_OFFSET(0xD958E20)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALPATH_1_OFFSET UNITYSDK_OFFSET(0xD95CF70)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALPATH_OFFSET UNITYSDK_OFFSET(0xD95AC20)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALROTATEQUATERNION_OFFSET UNITYSDK_OFFSET(0xD9557F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALROTATE_OFFSET UNITYSDK_OFFSET(0xD957C80)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOLOOKAT_OFFSET UNITYSDK_OFFSET(0xD9554B0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVEX_OFFSET UNITYSDK_OFFSET(0xD9579A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVEY_OFFSET UNITYSDK_OFFSET(0xD95C8A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVEZ_OFFSET UNITYSDK_OFFSET(0xD952690)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVE_OFFSET UNITYSDK_OFFSET(0xD952E90)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DONEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xD953200)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOOFFSET_1_OFFSET UNITYSDK_OFFSET(0xD9595A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOOFFSET_OFFSET UNITYSDK_OFFSET(0xD954E40)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOORTHOSIZE_OFFSET UNITYSDK_OFFSET(0xD957B30)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPATH_1_OFFSET UNITYSDK_OFFSET(0xD95A7E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPATH_OFFSET UNITYSDK_OFFSET(0xD9545F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPAUSE_1_OFFSET UNITYSDK_OFFSET(0xD9591B0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPAUSE_OFFSET UNITYSDK_OFFSET(0xD958F90)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPIXELRECT_OFFSET UNITYSDK_OFFSET(0xD9537B0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYBACKWARDS_1_OFFSET UNITYSDK_OFFSET(0xD956930)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYBACKWARDS_OFFSET UNITYSDK_OFFSET(0xD9541A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYFORWARD_1_OFFSET UNITYSDK_OFFSET(0xD956BE0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYFORWARD_OFFSET UNITYSDK_OFFSET(0xD953350)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAY_1_OFFSET UNITYSDK_OFFSET(0xD95A5F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAY_OFFSET UNITYSDK_OFFSET(0xD955730)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPUNCHPOSITION_OFFSET UNITYSDK_OFFSET(0xD9593E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPUNCHROTATION_OFFSET UNITYSDK_OFFSET(0xD958230)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOPUNCHSCALE_OFFSET UNITYSDK_OFFSET(0xD959D70)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DORECT_OFFSET UNITYSDK_OFFSET(0xD959050)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DORESIZE_OFFSET UNITYSDK_OFFSET(0xD9569A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DORESTART_1_OFFSET UNITYSDK_OFFSET(0xD95D2C0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DORESTART_OFFSET UNITYSDK_OFFSET(0xD9547E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOREWIND_1_OFFSET UNITYSDK_OFFSET(0xD958150)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOREWIND_OFFSET UNITYSDK_OFFSET(0xD9540D0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOROTATEQUATERNION_OFFSET UNITYSDK_OFFSET(0xD959230)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOROTATE_OFFSET UNITYSDK_OFFSET(0xD95CCA0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALEX_OFFSET UNITYSDK_OFFSET(0xD95B280)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALEY_OFFSET UNITYSDK_OFFSET(0xD95A460)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALEZ_OFFSET UNITYSDK_OFFSET(0xD95A660)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALE_1_OFFSET UNITYSDK_OFFSET(0xD95BF60)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALE_OFFSET UNITYSDK_OFFSET(0xD95A160)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHADOWSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD955030)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_1_OFFSET UNITYSDK_OFFSET(0xD9560D0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_2_OFFSET UNITYSDK_OFFSET(0xD959F10)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_3_OFFSET UNITYSDK_OFFSET(0xD95B700)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_OFFSET UNITYSDK_OFFSET(0xD955180)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_1_OFFSET UNITYSDK_OFFSET(0xD9599F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_2_OFFSET UNITYSDK_OFFSET(0xD95AE50)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_3_OFFSET UNITYSDK_OFFSET(0xD95C300)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_OFFSET UNITYSDK_OFFSET(0xD955DB0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKESCALE_1_OFFSET UNITYSDK_OFFSET(0xD955B50)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKESCALE_OFFSET UNITYSDK_OFFSET(0xD953DF0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSMOOTHREWIND_1_OFFSET UNITYSDK_OFFSET(0xD95C0D0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOSMOOTHREWIND_OFFSET UNITYSDK_OFFSET(0xD958970)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOTILING_1_OFFSET UNITYSDK_OFFSET(0xD958C80)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOTILING_OFFSET UNITYSDK_OFFSET(0xD953500)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOTIMESCALE_OFFSET UNITYSDK_OFFSET(0xD9544A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOTIME_OFFSET UNITYSDK_OFFSET(0xD954260)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOTOGGLEPAUSE_1_OFFSET UNITYSDK_OFFSET(0xD9581C0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOTOGGLEPAUSE_OFFSET UNITYSDK_OFFSET(0xD956B20)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOVECTOR_1_OFFSET UNITYSDK_OFFSET(0xD956580)
#define DG_TWEENING_SHORTCUTEXTENSIONS_DOVECTOR_OFFSET UNITYSDK_OFFSET(0xD9528B0)
#define DG_TWEENING_SHORTCUTEXTENSIONS_LOOKAT_OFFSET UNITYSDK_OFFSET(0xD955500)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions_TypeDefinitionIndex = 58405;

	class ShortcutExtensions : public ::System::Object
	{
	public:
		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveZ(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVEZ_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>* DOVector(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector4 BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector4, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOVECTOR_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableRotateBy(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 AC478810E38EC556, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::RotateMode AD0883B4E44D676B)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::RotateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLEROTATEBY_OFFSET))(A729875DF9D84702, AC478810E38EC556, AFD5C6E23FE127FA, AD0883B4E44D676B);
		}

		static ::System::Int32 DOFlip(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFLIP_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMove(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOFieldOfView(::UnityEngine::Camera* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFIELDOFVIEW_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DONearClipPlane(::UnityEngine::Camera* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DONEARCLIPPLANE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOPlayForward(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYFORWARD_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DOGoto(::UnityEngine::Component* A729875DF9D84702, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOGOTO_OFFSET))(A729875DF9D84702, F057CEE851D2D769, E1447BC698B8D392);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOTiling(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector2, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOTILING_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>* DOPixelRect(::UnityEngine::Camera* A729875DF9D84702, ::UnityEngine::Rect BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>*(*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPIXELRECT_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Color, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade(::UnityEngine::Material* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Material*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFADE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOShakeScale(::UnityEngine::Transform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKESCALE_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::System::Int32 DORewind(::UnityEngine::Component* A729875DF9D84702, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOREWIND_OFFSET))(A729875DF9D84702, F9C3161D4ADD8DDF);
		}

		static ::System::Int32 DOPlayBackwards(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYBACKWARDS_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOTime(::UnityEngine::TrailRenderer* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::TrailRenderer*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOTIME_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOKill(::UnityEngine::Component* A729875DF9D84702, ::System::Boolean A7AE62A0E5BF67B0)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOKILL_OFFSET))(A729875DF9D84702, A7AE62A0E5BF67B0);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOTimeScale(::DG::Tweening::Tween* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOTIMESCALE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOPath(::UnityEngine::Transform* A729875DF9D84702, ::DG::Tweening::Plugins::Core::PathCore::Path* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathMode B3B4C2F2A593E879)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Transform*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Single, ::DG::Tweening::PathMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPATH_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, B3B4C2F2A593E879);
		}

		static ::System::Int32 DORestart(::UnityEngine::Component* A729875DF9D84702, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DORESTART_OFFSET))(A729875DF9D84702, F9C3161D4ADD8DDF);
		}

		static ::DG::Tweening::Tweener* DOBlendablePunchRotation(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A017E62CAF99021B, ::System::Single AFD5C6E23FE127FA, ::System::Int32 B5294AD83AF7C05D, ::System::Single AC842CFF12BFA411)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLEPUNCHROTATION_OFFSET))(A729875DF9D84702, A017E62CAF99021B, AFD5C6E23FE127FA, B5294AD83AF7C05D, AC842CFF12BFA411);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOOffset(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector2, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOOFFSET_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOShadowStrength(::UnityEngine::Light* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Light*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHADOWSTRENGTH_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOShakePosition(::UnityEngine::Transform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Single A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean AE5FB6BC6547CAEA, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, AE5FB6BC6547CAEA, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Tweener* DOLookAt(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 B7A0BC43118DA8C3, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::AxisConstraint, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOOKAT_OFFSET))(A729875DF9D84702, B7A0BC43118DA8C3, AFD5C6E23FE127FA, B455C69667E7E13A, BDB3D854A5FFD6D7);
		}

		static ::System::Int32 DOPlay(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAY_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::DG::Tweening::Plugins::Options::NoOptions>* DOLocalRotateQuaternion(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Quaternion BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::DG::Tweening::Plugins::Options::NoOptions>*(*)(::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALROTATEQUATERNION_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor_1(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOShakeScale_1(::UnityEngine::Transform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Single A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKESCALE_1_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Tweener* DOShakeRotation(::UnityEngine::Transform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::System::Int32 DOComplete(::UnityEngine::Component* A729875DF9D84702, ::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOMPLETE_OFFSET))(A729875DF9D84702, AB7C5D11E554C18B);
		}

		static ::DG::Tweening::Tweener* DOShakePosition_1(::UnityEngine::Camera* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Camera*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_1_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::System::Int32 DOGoto_1(::UnityEngine::Material* A729875DF9D84702, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOGOTO_1_OFFSET))(A729875DF9D84702, F057CEE851D2D769, E1447BC698B8D392);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOFloat(::UnityEngine::Material* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Material*, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFLOAT_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>* DOVector_1(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector4 BCA1DC94B7F0D82B, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector4, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOVECTOR_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableScaleBy(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 AC478810E38EC556, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLESCALEBY_OFFSET))(A729875DF9D84702, AC478810E38EC556, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOPlayBackwards_1(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYBACKWARDS_1_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Tweener* DOResize(::UnityEngine::TrailRenderer* A729875DF9D84702, ::System::Single B6882E8837267BF5, ::System::Single EE7003A88151C23D, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::TrailRenderer*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DORESIZE_OFFSET))(A729875DF9D84702, B6882E8837267BF5, EE7003A88151C23D, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOTogglePause(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOTOGGLEPAUSE_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DOPlayForward_1(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAYFORWARD_1_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Sequence* DOJump(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single A2378F5F6AC2C1CB, ::System::Int32 F84A4A266627735C, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOJUMP_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, A2378F5F6AC2C1CB, F84A4A266627735C, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Sequence* DOLocalJump(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single A2378F5F6AC2C1CB, ::System::Int32 F84A4A266627735C, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALJUMP_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, A2378F5F6AC2C1CB, F84A4A266627735C, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveX(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVEX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOOrthoSize(::UnityEngine::Camera* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOORTHOSIZE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* DOLocalRotate(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::RotateMode AD0883B4E44D676B)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::RotateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALROTATE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AD0883B4E44D676B);
		}

		static ::System::Int32 DOComplete_1(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOMPLETE_1_OFFSET))(A729875DF9D84702, AB7C5D11E554C18B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOFarClipPlane(::UnityEngine::Camera* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFARCLIPPLANE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor_2(::UnityEngine::Camera* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Camera*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_2_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DORewind_1(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOREWIND_1_OFFSET))(A729875DF9D84702, F9C3161D4ADD8DDF);
		}

		static ::System::Int32 DOTogglePause_1(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOTOGGLEPAUSE_1_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Tweener* DOPunchRotation(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A017E62CAF99021B, ::System::Single AFD5C6E23FE127FA, ::System::Int32 B5294AD83AF7C05D, ::System::Single AC842CFF12BFA411)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPUNCHROTATION_OFFSET))(A729875DF9D84702, A017E62CAF99021B, AFD5C6E23FE127FA, B5294AD83AF7C05D, AC842CFF12BFA411);
		}

		static ::System::Int32 DOKill_1(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean A7AE62A0E5BF67B0)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOKILL_1_OFFSET))(A729875DF9D84702, A7AE62A0E5BF67B0);
		}

		static ::DG::Tweening::Tweener* DOColor_3(::UnityEngine::LineRenderer* A729875DF9D84702, ::DG::Tweening::Color2 EEEB0E5079AE240B, ::DG::Tweening::Color2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::LineRenderer*, ::DG::Tweening::Color2, ::DG::Tweening::Color2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_3_OFFSET))(A729875DF9D84702, EEEB0E5079AE240B, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableMoveBy(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 AC478810E38EC556, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLEMOVEBY_OFFSET))(A729875DF9D84702, AC478810E38EC556, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOLocalMoveX(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVEX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::System::Int32 DOSmoothRewind(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSMOOTHREWIND_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor(::UnityEngine::Light* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Light*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOTiling_1(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOTILING_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DODynamicLookAt(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 B7A0BC43118DA8C3, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::AxisConstraint, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DODYNAMICLOOKAT_OFFSET))(A729875DF9D84702, B7A0BC43118DA8C3, AFD5C6E23FE127FA, B455C69667E7E13A, BDB3D854A5FFD6D7);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOLocalMove(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::System::Int32 DOPause(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPAUSE_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>* DORect(::UnityEngine::Camera* A729875DF9D84702, ::UnityEngine::Rect BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Rect, ::UnityEngine::Rect, ::DG::Tweening::Plugins::Options::RectOptions>*(*)(::UnityEngine::Camera*, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DORECT_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOPause_1(::UnityEngine::Material* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPAUSE_1_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Tweener* LookAt(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 B7A0BC43118DA8C3, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::AxisConstraint B455C69667E7E13A, ::System::Nullable_1<::UnityEngine::Vector3> BDB3D854A5FFD6D7, ::System::Boolean AB991FAB3E7F7894)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::AxisConstraint, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_LOOKAT_OFFSET))(A729875DF9D84702, B7A0BC43118DA8C3, AFD5C6E23FE127FA, B455C69667E7E13A, BDB3D854A5FFD6D7, AB991FAB3E7F7894);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::DG::Tweening::Plugins::Options::NoOptions>* DORotateQuaternion(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Quaternion BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::DG::Tweening::Plugins::Options::NoOptions>*(*)(::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOROTATEQUATERNION_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOPunchPosition(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A017E62CAF99021B, ::System::Single AFD5C6E23FE127FA, ::System::Int32 B5294AD83AF7C05D, ::System::Single AC842CFF12BFA411, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPUNCHPOSITION_OFFSET))(A729875DF9D84702, A017E62CAF99021B, AFD5C6E23FE127FA, B5294AD83AF7C05D, AC842CFF12BFA411, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOOffset_1(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOOFFSET_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor_1(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Material*, ::UnityEngine::Color, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOShakeRotation_1(::UnityEngine::Transform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Single A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_1_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor_4(::UnityEngine::Light* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Light*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_4_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOPunchScale(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A017E62CAF99021B, ::System::Single AFD5C6E23FE127FA, ::System::Int32 B5294AD83AF7C05D, ::System::Single AC842CFF12BFA411)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPUNCHSCALE_OFFSET))(A729875DF9D84702, A017E62CAF99021B, AFD5C6E23FE127FA, B5294AD83AF7C05D, AC842CFF12BFA411);
		}

		static ::DG::Tweening::Tweener* DOShakePosition_2(::UnityEngine::Transform* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean AE5FB6BC6547CAEA, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_2_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, AE5FB6BC6547CAEA, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOScale(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableLocalRotateBy(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 AC478810E38EC556, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::RotateMode AD0883B4E44D676B)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::RotateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLELOCALROTATEBY_OFFSET))(A729875DF9D84702, AC478810E38EC556, AFD5C6E23FE127FA, AD0883B4E44D676B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOScaleY(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALEY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOPlay_1(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPLAY_1_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOScaleZ(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALEZ_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOPath_1(::UnityEngine::Transform* A729875DF9D84702, ::Il2CppArray<::UnityEngine::Vector3>* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathType F008CAABF29599FB, ::DG::Tweening::PathMode B3B4C2F2A593E879, ::System::Int32 F264046D71218D25, ::System::Nullable_1<::UnityEngine::Color> ECE15283E8AC3CD0)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::DG::Tweening::PathType, ::DG::Tweening::PathMode, ::System::Int32, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOPATH_1_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, F008CAABF29599FB, B3B4C2F2A593E879, F264046D71218D25, ECE15283E8AC3CD0);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOLocalPath(::UnityEngine::Transform* A729875DF9D84702, ::Il2CppArray<::UnityEngine::Vector3>* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathType F008CAABF29599FB, ::DG::Tweening::PathMode B3B4C2F2A593E879, ::System::Int32 F264046D71218D25, ::System::Nullable_1<::UnityEngine::Color> ECE15283E8AC3CD0)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::DG::Tweening::PathType, ::DG::Tweening::PathMode, ::System::Int32, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALPATH_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, F008CAABF29599FB, B3B4C2F2A593E879, F264046D71218D25, ECE15283E8AC3CD0);
		}

		static ::DG::Tweening::Tweener* DOShakeRotation_2(::UnityEngine::Camera* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::Vector3 A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Camera*, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_2_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOFloat_1(::UnityEngine::Material* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Material*, ::System::Single, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFLOAT_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOScaleX(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALEX_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor_2(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Material*, ::UnityEngine::Color, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_2_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Tweener* DOShakePosition_3(::UnityEngine::Camera* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Single A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEPOSITION_3_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade_1(::UnityEngine::Material* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Material*, ::System::Single, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFADE_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOFlip_1(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFLIP_1_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOLocalMoveZ(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVEZ_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOColor_5(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Color, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOCOLOR_5_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOScale_1(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSCALE_1_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOSmoothRewind_1(::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSMOOTHREWIND_1_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Tweener* DOBlendableLocalMoveBy(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 AC478810E38EC556, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLELOCALMOVEBY_OFFSET))(A729875DF9D84702, AC478810E38EC556, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* DOShakeRotation_3(::UnityEngine::Camera* A729875DF9D84702, ::System::Single AFD5C6E23FE127FA, ::System::Single A7ADB51C18CF93B4, ::System::Int32 B5294AD83AF7C05D, ::System::Single E9D215EDD9B3C871, ::System::Boolean F7E63B89059E72DB, ::DG::Tweening::ShakeRandomnessMode AA566D744B638D9A)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Boolean, ::DG::Tweening::ShakeRandomnessMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOSHAKEROTATION_3_OFFSET))(A729875DF9D84702, AFD5C6E23FE127FA, A7ADB51C18CF93B4, B5294AD83AF7C05D, E9D215EDD9B3C871, F7E63B89059E72DB, AA566D744B638D9A);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOAspect(::UnityEngine::Camera* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOASPECT_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>* DOFade_2(::UnityEngine::Material* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Color, ::UnityEngine::Color, ::DG::Tweening::Plugins::Options::ColorOptions>*(*)(::UnityEngine::Material*, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOFADE_2_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOMoveY(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOMOVEY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::DG::Tweening::Tweener* DOBlendableColor_3(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Color BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Material*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOBLENDABLECOLOR_3_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>* DORotate(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::RotateMode AD0883B4E44D676B)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::QuaternionOptions>*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::DG::Tweening::RotateMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOROTATE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AD0883B4E44D676B);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOIntensity(::UnityEngine::Light* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Light*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOINTENSITY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>* DOLocalPath_1(::UnityEngine::Transform* A729875DF9D84702, ::DG::Tweening::Plugins::Core::PathCore::Path* F3750C4E81B54C2E, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathMode B3B4C2F2A593E879)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::DG::Tweening::Plugins::Options::PathOptions>*(*)(::UnityEngine::Transform*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Single, ::DG::Tweening::PathMode))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALPATH_1_OFFSET))(A729875DF9D84702, F3750C4E81B54C2E, AFD5C6E23FE127FA, B3B4C2F2A593E879);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* DOLocalMoveY(::UnityEngine::Transform* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean AE5FB6BC6547CAEA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DOLOCALMOVEY_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, AE5FB6BC6547CAEA);
		}

		static ::System::Int32 DORestart_1(::UnityEngine::Material* A729875DF9D84702, ::System::Boolean F9C3161D4ADD8DDF)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS_DORESTART_1_OFFSET))(A729875DF9D84702, F9C3161D4ADD8DDF);
		}
	};
}
