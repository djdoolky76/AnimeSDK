#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class MethodInfo; }

#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1442EBF0)
#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1442EC10)
#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__TRYBUILDIMMUTABLEFORARRAYCONTRACT_B__24_1_OFFSET UNITYSDK_OFFSET(0x1442EC20)
#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__TRYBUILDIMMUTABLEFORDICTIONARYCONTRACT_B__25_1_OFFSET UNITYSDK_OFFSET(0x1442ED20)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ImmutableCollectionsUtils___c_TypeDefinitionIndex = 55481;

	class ImmutableCollectionsUtils___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>** StaticGet___9__24_1()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableCollectionsUtils___c_TypeDefinitionIndex)->GetStaticField(0x24DB8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ImmutableCollectionsUtils___c_TypeDefinitionIndex)->GetStaticField(0x24DC0, 2);
		}
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>** StaticGet___9__25_1()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ImmutableCollectionsUtils___c_TypeDefinitionIndex)->GetStaticField(0x24DC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _TryBuildImmutableForArrayContract_b__24_1(::System::Reflection::MethodInfo* BE07DDE78696B027)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__TRYBUILDIMMUTABLEFORARRAYCONTRACT_B__24_1_OFFSET))(this, BE07DDE78696B027);
		}

		::System::Boolean _TryBuildImmutableForDictionaryContract_b__25_1(::System::Reflection::MethodInfo* BE07DDE78696B027)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__TRYBUILDIMMUTABLEFORDICTIONARYCONTRACT_B__25_1_OFFSET))(this, BE07DDE78696B027);
		}
	};
}
