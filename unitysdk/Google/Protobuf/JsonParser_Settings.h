#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class TypeRegistry; }

#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x13C98E00)
#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_IGNOREUNKNOWNFIELDS_OFFSET UNITYSDK_OFFSET(0x13C98F90)
#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_RECURSIONLIMIT_OFFSET UNITYSDK_OFFSET(0x13C98F70)
#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_TYPEREGISTRY_OFFSET UNITYSDK_OFFSET(0x13C98F80)
#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C98E30)
#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C98ED0)
#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13C98FF0)
#define GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x13C98FA0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonParser_Settings_TypeDefinitionIndex = 56176;

	class JsonParser_Settings : public ::System::Object
	{
	public:
		static ::Google::Protobuf::JsonParser_Settings** StaticGet__Default_k__BackingField()
		{
			return (::Google::Protobuf::JsonParser_Settings**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_Settings_TypeDefinitionIndex)->GetStaticField(0xF0A0, 2);
		}
		::Google::Protobuf::Reflection::TypeRegistry* _TypeRegistry_k__BackingField; // 0x10
		::System::Int32 _RecursionLimit_k__BackingField; // 0x18
		::System::Boolean _IgnoreUnknownFields_k__BackingField; // 0x1C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 AB08F665A3306BF0, ::Google::Protobuf::Reflection::TypeRegistry* BEAD63E9A91E1771, ::System::Boolean E302661AFD4DB2BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::Protobuf::Reflection::TypeRegistry*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CTOR_OFFSET))(this, AB08F665A3306BF0, BEAD63E9A91E1771, E302661AFD4DB2BB);
		}

		::System::Void _ctor_1(::System::Int32 AB08F665A3306BF0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CTOR_1_OFFSET))(this, AB08F665A3306BF0);
		}

		::System::Void _ctor_2(::System::Int32 AB08F665A3306BF0, ::Google::Protobuf::Reflection::TypeRegistry* BEAD63E9A91E1771)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::Protobuf::Reflection::TypeRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS__CTOR_2_OFFSET))(this, AB08F665A3306BF0, BEAD63E9A91E1771);
		}

		static ::Google::Protobuf::JsonParser_Settings* get_Default()
		{
			return ((::Google::Protobuf::JsonParser_Settings*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_DEFAULT_OFFSET))();
		}

		::System::Int32 get_RecursionLimit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_RECURSIONLIMIT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::TypeRegistry* get_TypeRegistry()
		{
			return ((::Google::Protobuf::Reflection::TypeRegistry*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_TYPEREGISTRY_OFFSET))(this);
		}

		::System::Boolean get_IgnoreUnknownFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_SETTINGS_GET_IGNOREUNKNOWNFIELDS_OFFSET))(this);
		}
	};
}
