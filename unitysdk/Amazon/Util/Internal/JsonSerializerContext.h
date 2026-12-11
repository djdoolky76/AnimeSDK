#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util::Internal { class JsonSerializerOptions; }

#define AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xD650D70)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD650D50)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_SET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xD650D40)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD650D60)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD613DB0)
#define AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD650D30)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int JsonSerializerContext_TypeDefinitionIndex = 41555;

	class JsonSerializerContext : public ::System::Object
	{
	public:
		static ::Amazon::Util::Internal::JsonSerializerContext** StaticGet__Default_k__BackingField()
		{
			return (::Amazon::Util::Internal::JsonSerializerContext**)Il2CppClass::FromTypeDefinitionIndex(JsonSerializerContext_TypeDefinitionIndex)->GetStaticField(0x1438, 2);
		}
		::Amazon::Util::Internal::JsonSerializerOptions* _Options_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Amazon::Util::Internal::JsonSerializerOptions* B41DCE3322E47384)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::JsonSerializerOptions*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT__CTOR_1_OFFSET))(this, B41DCE3322E47384);
		}

		static ::System::Void set_Default(::Amazon::Util::Internal::JsonSerializerContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Util::Internal::JsonSerializerContext*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_SET_DEFAULT_OFFSET))(E195662459BB85EA);
		}

		::Amazon::Util::Internal::JsonSerializerOptions* get_Options()
		{
			return ((::Amazon::Util::Internal::JsonSerializerOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_GET_OPTIONS_OFFSET))(this);
		}

		::System::Void set_Options(::Amazon::Util::Internal::JsonSerializerOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::JsonSerializerOptions*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Util::Internal::JsonSerializerContext* get_Default()
		{
			return ((::Amazon::Util::Internal::JsonSerializerContext*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_JSONSERIALIZERCONTEXT_GET_DEFAULT_OFFSET))();
		}
	};
}
