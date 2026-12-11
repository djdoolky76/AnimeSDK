#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateNotice.h"
#include "unitysdk/DG/Tweening/Plugins/Options/Vector3ArrayOptions.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }
namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }

#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_CONVERTTOSTARTVALUE_OFFSET UNITYSDK_OFFSET(0xD964190)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_EVALUATEANDAPPLY_OFFSET UNITYSDK_OFFSET(0xD9642A0)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_GETSPEEDBASEDDURATION_OFFSET UNITYSDK_OFFSET(0xD964D30)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_RESET_OFFSET UNITYSDK_OFFSET(0xD963E20)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD964020)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETFROM_1_OFFSET UNITYSDK_OFFSET(0xD964170)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETFROM_OFFSET UNITYSDK_OFFSET(0xD963E50)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETRELATIVEENDVALUE_OFFSET UNITYSDK_OFFSET(0xD963E60)
#define DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD964180)

namespace DG::Tweening::Plugins
{
	inline static constexpr unsigned int Vector3ArrayPlugin_TypeDefinitionIndex = 58415;

	class Vector3ArrayPlugin
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN__CTOR_OFFSET))(this);
		}

		::System::Void Reset(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_RESET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetFrom(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETFROM_OFFSET))(this, E3528DD04464D710, E50773BBCBFBF472);
		}

		::System::Void SetRelativeEndValue(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETRELATIVEENDVALUE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetChangeValue(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETCHANGEVALUE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetFrom_1(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710, ::Il2CppArray<::UnityEngine::Vector3>* B45602DC43826DF0, ::System::Boolean BC478906E3DD8DEB, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_SETFROM_1_OFFSET))(this, E3528DD04464D710, B45602DC43826DF0, BC478906E3DD8DEB, E50773BBCBFBF472);
		}

		::Il2CppArray<::UnityEngine::Vector3>* ConvertToStartValue(::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>* E3528DD04464D710, ::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_CONVERTTOSTARTVALUE_OFFSET))(this, E3528DD04464D710, E195662459BB85EA);
		}

		::System::Void EvaluateAndApply(::DG::Tweening::Plugins::Options::Vector3ArrayOptions ACC27FDF5E202582, ::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472, ::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::System::Single E5287A500EB71D9D, ::Il2CppArray<::UnityEngine::Vector3>* EEEB0E5079AE240B, ::Il2CppArray<::UnityEngine::Vector3>* EA3F817F587ECCF7, ::System::Single AFD5C6E23FE127FA, ::System::Boolean A71E456193C4EEB2, ::System::Int32 E453EA10505EF073, ::DG::Tweening::Core::Enums::UpdateNotice FF83D7A97BFE7B4C)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions, ::DG::Tweening::Tween*, ::System::Boolean, ::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::System::Int32, ::DG::Tweening::Core::Enums::UpdateNotice))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_EVALUATEANDAPPLY_OFFSET))(this, ACC27FDF5E202582, E3528DD04464D710, E50773BBCBFBF472, FAA4D7F036076A6B, A52776E296E2EB85, E5287A500EB71D9D, EEEB0E5079AE240B, EA3F817F587ECCF7, AFD5C6E23FE127FA, A71E456193C4EEB2, E453EA10505EF073, FF83D7A97BFE7B4C);
		}

		::System::Single GetSpeedBasedDuration(::DG::Tweening::Plugins::Options::Vector3ArrayOptions ACC27FDF5E202582, ::System::Single A458D8364BA3F6F5, ::Il2CppArray<::UnityEngine::Vector3>* EA3F817F587ECCF7)
		{
			return ((::System::Single(*)(::PVOID, ::DG::Tweening::Plugins::Options::Vector3ArrayOptions, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_VECTOR3ARRAYPLUGIN_GETSPEEDBASEDDURATION_OFFSET))(this, ACC27FDF5E202582, A458D8364BA3F6F5, EA3F817F587ECCF7);
		}
	};
}
