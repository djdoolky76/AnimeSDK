#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class CSMConfiguration; }

#define AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION_GET_CSMCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD5C3120)
#define AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5C30E0)
#define AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION_SET_CSMCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD5C3130)
#define AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5C3050)
#define AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C2FF0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DeterminedCSMConfiguration_TypeDefinitionIndex = 41164;

	class DeterminedCSMConfiguration : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::DeterminedCSMConfiguration** StaticGet_instance()
		{
			return (::Amazon::Runtime::Internal::DeterminedCSMConfiguration**)Il2CppClass::FromTypeDefinitionIndex(DeterminedCSMConfiguration_TypeDefinitionIndex)->GetStaticField(0x1260, 2);
		}
		::Amazon::Runtime::Internal::CSMConfiguration* _CSMConfiguration_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::DeterminedCSMConfiguration* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::DeterminedCSMConfiguration*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::CSMConfiguration* get_CSMConfiguration()
		{
			return ((::Amazon::Runtime::Internal::CSMConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION_GET_CSMCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_CSMConfiguration(::Amazon::Runtime::Internal::CSMConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CSMConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DETERMINEDCSMCONFIGURATION_SET_CSMCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
