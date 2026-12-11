#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB62C480)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB62C4C0)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___C__GETTEXTID_B__6_0_OFFSET UNITYSDK_OFFSET(0xB62C4D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_ThemeSentenceItem___c_TypeDefinitionIndex = 8255;

	class BroadcastModule_ThemeSentenceItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule_ThemeSentenceItem___c_TypeDefinitionIndex)->GetStaticField(0xC7C8, 2);
		}
		static ::System::Converter_2<::System::String*, ::System::UInt32>** StaticGet___9__6_0()
		{
			return (::System::Converter_2<::System::String*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule_ThemeSentenceItem___c_TypeDefinitionIndex)->GetStaticField(0xC7D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _GetTextID_b__6_0(::System::String* EFF1A49B2A0B062F)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___C__GETTEXTID_B__6_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
