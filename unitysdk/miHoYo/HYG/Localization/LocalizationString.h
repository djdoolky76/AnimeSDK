#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/Proto/NpcChatType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TextID.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Localization { class MultiLangDuration; }

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_GETDURATION_OFFSET UNITYSDK_OFFSET(0x6ADBB40)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_GET_1_OFFSET UNITYSDK_OFFSET(0x6ADC020)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_GET_OFFSET UNITYSDK_OFFSET(0x6AA4360)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x6ADC780)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_INITTEXTMAPUTILS_OFFSET UNITYSDK_OFFSET(0x6ADB920)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_INITVALUE_OFFSET UNITYSDK_OFFSET(0x6ADB5F0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0x6ADC260)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x6ADB9D0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x6ADBA90)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ADBF80)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ADB8D0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x6ADBA80)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ADC250)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationString_TypeDefinitionIndex = 33324;

	class LocalizationString : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet__textGetCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LocalizationString_TypeDefinitionIndex)->GetStaticField(0x19468, 2);
		}
		static ::System::Func_3<::miHoYo::HYG::TextID, ::System::Boolean, ::System::String*>** StaticGet_TextMapUtils()
		{
			return (::System::Func_3<::miHoYo::HYG::TextID, ::System::Boolean, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LocalizationString_TypeDefinitionIndex)->GetStaticField(0x19470, 2);
		}
		static ::Proto::LanguageType* StaticGet__textGetCacheLang()
		{
			return (::Proto::LanguageType*)Il2CppClass::FromTypeDefinitionIndex(LocalizationString_TypeDefinitionIndex)->GetStaticField(0x96D4, 1);
		}
		::System::String* value; // 0x10
		::System::String* textId; // 0x18
		::System::String* duration; // 0x20
		::miHoYo::HYG::Localization::MultiLangDuration* durationMap; // 0x28
		::Proto::LanguageType type; // 0x30
		::System::Boolean _needsPretreat; // 0x34
		::System::Byte _padding0[0x3];
		::Proto::NpcChatType chatType; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING__CTOR_OFFSET))(this);
		}

		::System::Void InitValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_INITVALUE_OFFSET))(this);
		}

		static ::System::String* Get(::miHoYo::HYG::TextID B3BD9BDAFC3032D4, ::System::Boolean B137CCBEFC0A46CA)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_GET_OFFSET))(B3BD9BDAFC3032D4, B137CCBEFC0A46CA);
		}

		static ::System::Void InitTextMapUtils(::System::Func_3<::miHoYo::HYG::TextID, ::System::Boolean, ::System::String*>* FED501E57977C463)
		{
			return ((::System::Void(*)(::System::Func_3<::miHoYo::HYG::TextID, ::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_INITTEXTMAPUTILS_OFFSET))(FED501E57977C463);
		}

		static ::miHoYo::HYG::Localization::LocalizationString* op_Explicit(::System::String* B672955B96487E21)
		{
			return ((::miHoYo::HYG::Localization::LocalizationString*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_OP_EXPLICIT_OFFSET))(B672955B96487E21);
		}

		static ::System::String* op_Implicit(::miHoYo::HYG::Localization::LocalizationString* BA63F7B2EF577D5E)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_OP_IMPLICIT_OFFSET))(BA63F7B2EF577D5E);
		}

		::System::Single GetDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_GETDURATION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_TOSTRING_OFFSET))(this);
		}

		static ::System::String* Get_1(::System::String* B3BD9BDAFC3032D4, ::System::Boolean B137CCBEFC0A46CA)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_GET_1_OFFSET))(B3BD9BDAFC3032D4, B137CCBEFC0A46CA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONSTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
