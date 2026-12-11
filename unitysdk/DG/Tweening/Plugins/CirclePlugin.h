#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateNotice.h"
#include "unitysdk/DG/Tweening/Plugins/CircleOptions.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }
namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }
namespace DG::Tweening::Plugins::Core { template <typename T1, typename T2, typename T3> class ABSTweenPlugin_3; }

#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_CONVERTTOSTARTVALUE_OFFSET UNITYSDK_OFFSET(0xD9696A0)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_EVALUATEANDAPPLY_OFFSET UNITYSDK_OFFSET(0xD968F90)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_GETPOSITIONONCIRCLE_OFFSET UNITYSDK_OFFSET(0xD9690E0)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_GETSPEEDBASEDDURATION_OFFSET UNITYSDK_OFFSET(0xD9692E0)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_GET_OFFSET UNITYSDK_OFFSET(0xD968F50)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_RESET_OFFSET UNITYSDK_OFFSET(0xD9692F0)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD968CC0)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETFROM_1_OFFSET UNITYSDK_OFFSET(0xD969470)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETFROM_OFFSET UNITYSDK_OFFSET(0xD969300)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETRELATIVEENDVALUE_OFFSET UNITYSDK_OFFSET(0xD968E60)
#define DG_TWEENING_PLUGINS_CIRCLEPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD968F80)

namespace DG::Tweening::Plugins
{
	inline static constexpr unsigned int CirclePlugin_TypeDefinitionIndex = 58420;

	class CirclePlugin
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN__CTOR_OFFSET))(this);
		}

		::System::Void SetChangeValue(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETCHANGEVALUE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetRelativeEndValue(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETRELATIVEENDVALUE_OFFSET))(this, E3528DD04464D710);
		}

		static ::DG::Tweening::Plugins::Core::ABSTweenPlugin_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* Get()
		{
			return ((::DG::Tweening::Plugins::Core::ABSTweenPlugin_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_GET_OFFSET))();
		}

		::System::Void EvaluateAndApply(::DG::Tweening::Plugins::CircleOptions ACC27FDF5E202582, ::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472, ::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector2>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector2>* A52776E296E2EB85, ::System::Single E5287A500EB71D9D, ::UnityEngine::Vector2 EEEB0E5079AE240B, ::UnityEngine::Vector2 EA3F817F587ECCF7, ::System::Single AFD5C6E23FE127FA, ::System::Boolean A71E456193C4EEB2, ::System::Int32 E453EA10505EF073, ::DG::Tweening::Core::Enums::UpdateNotice FF83D7A97BFE7B4C)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::CircleOptions, ::DG::Tweening::Tween*, ::System::Boolean, ::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector2>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, ::System::Int32, ::DG::Tweening::Core::Enums::UpdateNotice))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_EVALUATEANDAPPLY_OFFSET))(this, ACC27FDF5E202582, E3528DD04464D710, E50773BBCBFBF472, FAA4D7F036076A6B, A52776E296E2EB85, E5287A500EB71D9D, EEEB0E5079AE240B, EA3F817F587ECCF7, AFD5C6E23FE127FA, A71E456193C4EEB2, E453EA10505EF073, FF83D7A97BFE7B4C);
		}

		::System::Single GetSpeedBasedDuration(::DG::Tweening::Plugins::CircleOptions ACC27FDF5E202582, ::System::Single A458D8364BA3F6F5, ::UnityEngine::Vector2 EA3F817F587ECCF7)
		{
			return ((::System::Single(*)(::PVOID, ::DG::Tweening::Plugins::CircleOptions, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_GETSPEEDBASEDDURATION_OFFSET))(this, ACC27FDF5E202582, A458D8364BA3F6F5, EA3F817F587ECCF7);
		}

		::System::Void Reset(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_RESET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetFrom(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETFROM_OFFSET))(this, E3528DD04464D710, E50773BBCBFBF472);
		}

		::System::Void SetFrom_1(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710, ::UnityEngine::Vector2 B45602DC43826DF0, ::System::Boolean BC478906E3DD8DEB, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_SETFROM_1_OFFSET))(this, E3528DD04464D710, B45602DC43826DF0, BC478906E3DD8DEB, E50773BBCBFBF472);
		}

		::UnityEngine::Vector2 GetPositionOnCircle(::DG::Tweening::Plugins::CircleOptions ACC27FDF5E202582, ::System::Single B73BC04CCE28C434)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::DG::Tweening::Plugins::CircleOptions, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_GETPOSITIONONCIRCLE_OFFSET))(this, ACC27FDF5E202582, B73BC04CCE28C434);
		}

		::UnityEngine::Vector2 ConvertToStartValue(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>* E3528DD04464D710, ::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::CircleOptions>*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CIRCLEPLUGIN_CONVERTTOSTARTVALUE_OFFSET))(this, E3528DD04464D710, E195662459BB85EA);
		}
	};
}
