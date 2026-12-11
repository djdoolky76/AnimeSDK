#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VoiceActingConfigBase_1_TypeDefinitionIndex = 7879;

	template <typename T>
	class VoiceActingConfigBase_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_ConfigPath()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VoiceActingConfigBase_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_SplitConfigDir()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VoiceActingConfigBase_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static T* StaticGet__instance()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(VoiceActingConfigBase_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::List_1<::System::Object*>* allInfos; // 0x0
		::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Collections::Generic::List_1<::System::Object*>*>* _lanDic; // 0x0
	};
}
