#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util::Internal { class IEnvironmentVariableRetriever; }

#define AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE_GET_ENVIRONMENTVARIABLERETRIEVER_OFFSET UNITYSDK_OFFSET(0xD618140)
#define AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD618150)
#define AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE_SET_ENVIRONMENTVARIABLERETRIEVER_OFFSET UNITYSDK_OFFSET(0xD6181D0)
#define AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6181E0)
#define AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD618190)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int EnvironmentVariableSource_TypeDefinitionIndex = 41401;

	class EnvironmentVariableSource : public ::System::Object
	{
	public:
		static ::Amazon::Util::Internal::EnvironmentVariableSource** StaticGet_instance()
		{
			return (::Amazon::Util::Internal::EnvironmentVariableSource**)Il2CppClass::FromTypeDefinitionIndex(EnvironmentVariableSource_TypeDefinitionIndex)->GetStaticField(0x2AB8, 2);
		}
		::Amazon::Util::Internal::IEnvironmentVariableRetriever* _EnvironmentVariableRetriever_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE__CCTOR_OFFSET))();
		}

		::Amazon::Util::Internal::IEnvironmentVariableRetriever* get_EnvironmentVariableRetriever()
		{
			return ((::Amazon::Util::Internal::IEnvironmentVariableRetriever*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE_GET_ENVIRONMENTVARIABLERETRIEVER_OFFSET))(this);
		}

		static ::Amazon::Util::Internal::EnvironmentVariableSource* get_Instance()
		{
			return ((::Amazon::Util::Internal::EnvironmentVariableSource*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE_GET_INSTANCE_OFFSET))();
		}

		::System::Void set_EnvironmentVariableRetriever(::Amazon::Util::Internal::IEnvironmentVariableRetriever* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::IEnvironmentVariableRetriever*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_ENVIRONMENTVARIABLESOURCE_SET_ENVIRONMENTVARIABLERETRIEVER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
