#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_APPCONTEXTDEFAULTVALUES_POPULATEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x1430F130)
#define SYSTEM_APPCONTEXTDEFAULTVALUES_TRYGETSWITCHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1430F120)
#define SYSTEM_APPCONTEXTDEFAULTVALUES__CCTOR_OFFSET UNITYSDK_OFFSET(0x1430F140)

namespace System
{
	inline static constexpr unsigned int AppContextDefaultValues_TypeDefinitionIndex = 42868;

	class AppContextDefaultValues : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_SwitchFormatJapaneseFirstYearAsANumber()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AppContextDefaultValues_TypeDefinitionIndex)->GetStaticField(0x2CA28, 2);
		}
		static ::System::String** StaticGet_SwitchEnforceLegacyJapaneseDateParsing()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AppContextDefaultValues_TypeDefinitionIndex)->GetStaticField(0x2CA30, 2);
		}
		static ::System::String** StaticGet_SwitchEnforceJapaneseEraYearRanges()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AppContextDefaultValues_TypeDefinitionIndex)->GetStaticField(0x2CA38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_APPCONTEXTDEFAULTVALUES__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryGetSwitchOverride(::System::String* F75A4684F1197B87, ::System::Boolean& AE7C3CD20EDAEF96)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_APPCONTEXTDEFAULTVALUES_TRYGETSWITCHOVERRIDE_OFFSET))(F75A4684F1197B87, AE7C3CD20EDAEF96);
		}

		static ::System::Void PopulateDefaultValues()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_APPCONTEXTDEFAULTVALUES_POPULATEDEFAULTVALUES_OFFSET))();
		}
	};
}
