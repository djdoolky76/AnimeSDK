#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class TypeRegistry; }

#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x13C82D00)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x13C82E70)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATENUMSASINTEGERS_OFFSET UNITYSDK_OFFSET(0x13C82E90)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_PRESERVEPROTOFIELDNAMES_OFFSET UNITYSDK_OFFSET(0x13C82EA0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_TYPEREGISTRY_OFFSET UNITYSDK_OFFSET(0x13C82E80)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C82D30)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C82EB0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13C82ED0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x13C82DD0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonFormatter_Settings_TypeDefinitionIndex = 56153;

	class JsonFormatter_Settings : public ::System::Object
	{
	public:
		static ::Google::Protobuf::JsonFormatter_Settings** StaticGet__Default_k__BackingField()
		{
			return (::Google::Protobuf::JsonFormatter_Settings**)Il2CppClass::FromTypeDefinitionIndex(JsonFormatter_Settings_TypeDefinitionIndex)->GetStaticField(0x106B8, 2);
		}
		::Google::Protobuf::Reflection::TypeRegistry* _TypeRegistry_k__BackingField; // 0x10
		::System::Boolean _FormatEnumsAsIntegers_k__BackingField; // 0x18
		::System::Boolean _PreserveProtoFieldNames_k__BackingField; // 0x19
		::System::Boolean _FormatDefaultValues_k__BackingField; // 0x1A

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean B0B2D6D3A8B13155)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CTOR_OFFSET))(this, B0B2D6D3A8B13155);
		}

		::System::Void _ctor_1(::System::Boolean B0B2D6D3A8B13155, ::Google::Protobuf::Reflection::TypeRegistry* BEAD63E9A91E1771)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Google::Protobuf::Reflection::TypeRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CTOR_1_OFFSET))(this, B0B2D6D3A8B13155, BEAD63E9A91E1771);
		}

		::System::Void _ctor_2(::System::Boolean B0B2D6D3A8B13155, ::Google::Protobuf::Reflection::TypeRegistry* BEAD63E9A91E1771, ::System::Boolean B1A12A5603504702, ::System::Boolean F06C54CA84EF6A01)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Google::Protobuf::Reflection::TypeRegistry*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS__CTOR_2_OFFSET))(this, B0B2D6D3A8B13155, BEAD63E9A91E1771, B1A12A5603504702, F06C54CA84EF6A01);
		}

		static ::Google::Protobuf::JsonFormatter_Settings* get_Default()
		{
			return ((::Google::Protobuf::JsonFormatter_Settings*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_DEFAULT_OFFSET))();
		}

		::System::Boolean get_FormatDefaultValues()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATDEFAULTVALUES_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::TypeRegistry* get_TypeRegistry()
		{
			return ((::Google::Protobuf::Reflection::TypeRegistry*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_TYPEREGISTRY_OFFSET))(this);
		}

		::System::Boolean get_FormatEnumsAsIntegers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATENUMSASINTEGERS_OFFSET))(this);
		}

		::System::Boolean get_PreserveProtoFieldNames()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_PRESERVEPROTOFIELDNAMES_OFFSET))(this);
		}
	};
}
