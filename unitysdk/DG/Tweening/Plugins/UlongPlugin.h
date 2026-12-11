#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateNotice.h"
#include "unitysdk/DG/Tweening/Plugins/Options/NoOptions.h"

namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }
namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }

#define DG_TWEENING_PLUGINS_ULONGPLUGIN_CONVERTTOSTARTVALUE_OFFSET UNITYSDK_OFFSET(0xD963E10)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN_EVALUATEANDAPPLY_OFFSET UNITYSDK_OFFSET(0xD9625E0)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN_GETSPEEDBASEDDURATION_OFFSET UNITYSDK_OFFSET(0xD963DB0)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN_RESET_OFFSET UNITYSDK_OFFSET(0xD963C40)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN_SETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD963DE0)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN_SETFROM_1_OFFSET UNITYSDK_OFFSET(0xD963D10)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN_SETFROM_OFFSET UNITYSDK_OFFSET(0xD963C90)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN_SETRELATIVEENDVALUE_OFFSET UNITYSDK_OFFSET(0xD963C50)
#define DG_TWEENING_PLUGINS_ULONGPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD963C80)

namespace DG::Tweening::Plugins
{
	inline static constexpr unsigned int UlongPlugin_TypeDefinitionIndex = 58414;

	class UlongPlugin
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN__CTOR_OFFSET))(this);
		}

		::System::Void EvaluateAndApply(::DG::Tweening::Plugins::Options::NoOptions ACC27FDF5E202582, ::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472, ::DG::Tweening::Core::DOGetter_1<::System::UInt64>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::UInt64>* A52776E296E2EB85, ::System::Single E5287A500EB71D9D, ::System::UInt64 EEEB0E5079AE240B, ::System::UInt64 EA3F817F587ECCF7, ::System::Single AFD5C6E23FE127FA, ::System::Boolean A71E456193C4EEB2, ::System::Int32 E453EA10505EF073, ::DG::Tweening::Core::Enums::UpdateNotice FF83D7A97BFE7B4C)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Options::NoOptions, ::DG::Tweening::Tween*, ::System::Boolean, ::DG::Tweening::Core::DOGetter_1<::System::UInt64>*, ::DG::Tweening::Core::DOSetter_1<::System::UInt64>*, ::System::Single, ::System::UInt64, ::System::UInt64, ::System::Single, ::System::Boolean, ::System::Int32, ::DG::Tweening::Core::Enums::UpdateNotice))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_EVALUATEANDAPPLY_OFFSET))(this, ACC27FDF5E202582, E3528DD04464D710, E50773BBCBFBF472, FAA4D7F036076A6B, A52776E296E2EB85, E5287A500EB71D9D, EEEB0E5079AE240B, EA3F817F587ECCF7, AFD5C6E23FE127FA, A71E456193C4EEB2, E453EA10505EF073, FF83D7A97BFE7B4C);
		}

		::System::Void Reset(::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_RESET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetRelativeEndValue(::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_SETRELATIVEENDVALUE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetFrom(::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_SETFROM_OFFSET))(this, E3528DD04464D710, E50773BBCBFBF472);
		}

		::System::Void SetFrom_1(::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>* E3528DD04464D710, ::System::UInt64 B45602DC43826DF0, ::System::Boolean BC478906E3DD8DEB, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>*, ::System::UInt64, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_SETFROM_1_OFFSET))(this, E3528DD04464D710, B45602DC43826DF0, BC478906E3DD8DEB, E50773BBCBFBF472);
		}

		::System::Single GetSpeedBasedDuration(::DG::Tweening::Plugins::Options::NoOptions ACC27FDF5E202582, ::System::Single A458D8364BA3F6F5, ::System::UInt64 EA3F817F587ECCF7)
		{
			return ((::System::Single(*)(::PVOID, ::DG::Tweening::Plugins::Options::NoOptions, ::System::Single, ::System::UInt64))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_GETSPEEDBASEDDURATION_OFFSET))(this, ACC27FDF5E202582, A458D8364BA3F6F5, EA3F817F587ECCF7);
		}

		::System::Void SetChangeValue(::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_SETCHANGEVALUE_OFFSET))(this, E3528DD04464D710);
		}

		::System::UInt64 ConvertToStartValue(::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>* E3528DD04464D710, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::UInt64(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::UInt64, ::System::UInt64, ::DG::Tweening::Plugins::Options::NoOptions>*, ::System::UInt64))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_ULONGPLUGIN_CONVERTTOSTARTVALUE_OFFSET))(this, E3528DD04464D710, E195662459BB85EA);
		}
	};
}
