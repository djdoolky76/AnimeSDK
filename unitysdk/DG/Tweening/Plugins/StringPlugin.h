#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/Enums/UpdateNotice.h"
#include "unitysdk/DG/Tweening/Plugins/Options/StringOptions.h"

namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }
namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define DG_TWEENING_PLUGINS_STRINGPLUGIN_APPEND_OFFSET UNITYSDK_OFFSET(0xD96D510)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_CONVERTTOSTARTVALUE_OFFSET UNITYSDK_OFFSET(0xD96D500)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_EVALUATEANDAPPLY_OFFSET UNITYSDK_OFFSET(0xD96DFC0)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_GETSPEEDBASEDDURATION_OFFSET UNITYSDK_OFFSET(0xD96E670)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_RESET_OFFSET UNITYSDK_OFFSET(0xD96E640)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_SCRAMBLEDCHARSTOUSE_OFFSET UNITYSDK_OFFSET(0xD96E590)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_SETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD96DD70)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_SETFROM_1_OFFSET UNITYSDK_OFFSET(0xD96E6B0)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_SETFROM_OFFSET UNITYSDK_OFFSET(0xD96D3C0)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN_SETRELATIVEENDVALUE_OFFSET UNITYSDK_OFFSET(0xD96D3B0)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN__CCTOR_OFFSET UNITYSDK_OFFSET(0xD96D470)
#define DG_TWEENING_PLUGINS_STRINGPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD96D4F0)

namespace DG::Tweening::Plugins
{
	inline static constexpr unsigned int StringPlugin_TypeDefinitionIndex = 58445;

	class StringPlugin
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Char>** StaticGet__OpenedTags()
		{
			return (::System::Collections::Generic::List_1<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(StringPlugin_TypeDefinitionIndex)->GetStaticField(0x21888, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__Buffer()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(StringPlugin_TypeDefinitionIndex)->GetStaticField(0x21890, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN__CTOR_OFFSET))(this);
		}

		::System::Void SetRelativeEndValue(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_SETRELATIVEENDVALUE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetFrom(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710, ::System::String* B45602DC43826DF0, ::System::Boolean BC478906E3DD8DEB, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_SETFROM_OFFSET))(this, E3528DD04464D710, B45602DC43826DF0, BC478906E3DD8DEB, E50773BBCBFBF472);
		}

		::System::String* ConvertToStartValue(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710, ::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_CONVERTTOSTARTVALUE_OFFSET))(this, E3528DD04464D710, E195662459BB85EA);
		}

		::System::Text::StringBuilder* Append(::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74, ::System::Boolean AACC1BBB9B4BF54C)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_APPEND_OFFSET))(this, E195662459BB85EA, B767C25FFE5994C1, A766843D968F3F74, AACC1BBB9B4BF54C);
		}

		::System::Void SetChangeValue(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_SETCHANGEVALUE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void EvaluateAndApply(::DG::Tweening::Plugins::Options::StringOptions ACC27FDF5E202582, ::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472, ::DG::Tweening::Core::DOGetter_1<::System::String*>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::System::String*>* A52776E296E2EB85, ::System::Single E5287A500EB71D9D, ::System::String* EEEB0E5079AE240B, ::System::String* EA3F817F587ECCF7, ::System::Single AFD5C6E23FE127FA, ::System::Boolean A71E456193C4EEB2, ::System::Int32 E453EA10505EF073, ::DG::Tweening::Core::Enums::UpdateNotice FF83D7A97BFE7B4C)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Options::StringOptions, ::DG::Tweening::Tween*, ::System::Boolean, ::DG::Tweening::Core::DOGetter_1<::System::String*>*, ::DG::Tweening::Core::DOSetter_1<::System::String*>*, ::System::Single, ::System::String*, ::System::String*, ::System::Single, ::System::Boolean, ::System::Int32, ::DG::Tweening::Core::Enums::UpdateNotice))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_EVALUATEANDAPPLY_OFFSET))(this, ACC27FDF5E202582, E3528DD04464D710, E50773BBCBFBF472, FAA4D7F036076A6B, A52776E296E2EB85, E5287A500EB71D9D, EEEB0E5079AE240B, EA3F817F587ECCF7, AFD5C6E23FE127FA, A71E456193C4EEB2, E453EA10505EF073, FF83D7A97BFE7B4C);
		}

		::System::Void Reset(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_RESET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Single GetSpeedBasedDuration(::DG::Tweening::Plugins::Options::StringOptions ACC27FDF5E202582, ::System::Single A458D8364BA3F6F5, ::System::String* EA3F817F587ECCF7)
		{
			return ((::System::Single(*)(::PVOID, ::DG::Tweening::Plugins::Options::StringOptions, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_GETSPEEDBASEDDURATION_OFFSET))(this, ACC27FDF5E202582, A458D8364BA3F6F5, EA3F817F587ECCF7);
		}

		::Il2CppArray<::System::Char>* ScrambledCharsToUse(::DG::Tweening::Plugins::Options::StringOptions ACC27FDF5E202582)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::PVOID, ::DG::Tweening::Plugins::Options::StringOptions))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_SCRAMBLEDCHARSTOUSE_OFFSET))(this, ACC27FDF5E202582);
		}

		::System::Void SetFrom_1(::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>* E3528DD04464D710, ::System::Boolean E50773BBCBFBF472)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::TweenerCore_3<::System::String*, ::System::String*, ::DG::Tweening::Plugins::Options::StringOptions>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_STRINGPLUGIN_SETFROM_1_OFFSET))(this, E3528DD04464D710, E50773BBCBFBF472);
		}
	};
}
