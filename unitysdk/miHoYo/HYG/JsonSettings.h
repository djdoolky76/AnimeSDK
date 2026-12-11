#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonSerializerSettings; }

#define MIHOYO_HYG_JSONSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x66DC1D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JsonSettings_TypeDefinitionIndex = 31103;

	class JsonSettings : public ::System::Object
	{
	public:
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonGraphObjectReadSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x9890, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonGraphObjectWriteSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x9898, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_MemoryConfigDeserializerSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98A0, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_TaskSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98A8, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_PrefabBakedDataReadSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98B0, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonWithPropertyReadSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98B8, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonGraphReadSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98C0, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonReadSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98C8, 2);
		}
		static ::Newtonsoft::Json::JsonSerializer** StaticGet_DefaultJsonGraphReadSerializer()
		{
			return (::Newtonsoft::Json::JsonSerializer**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98D0, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_PrefabBakedDataWriteSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98D8, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonWriteSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98E0, 2);
		}
		static ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>** StaticGet_DefaultConverts()
		{
			return (::Il2CppArray<::Newtonsoft::Json::JsonConverter*>**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98E8, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_MemoryConfigSerializerSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98F0, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_SimpleInlineSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x98F8, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_CfgJsonReadSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x9900, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonGraphWriteSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x9908, 2);
		}
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_JsonWithPropertyWriteSetting()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x9910, 2);
		}
		static ::Newtonsoft::Json::JsonSerializer** StaticGet_DefaultJsonSerializer()
		{
			return (::Newtonsoft::Json::JsonSerializer**)Il2CppClass::FromTypeDefinitionIndex(JsonSettings_TypeDefinitionIndex)->GetStaticField(0x9918, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONSETTINGS__CCTOR_OFFSET))();
		}
	};
}
