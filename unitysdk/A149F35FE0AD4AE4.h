#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A149F35FE0AD4AE4_BDAC766B114E7CC6_OFFSET UNITYSDK_OFFSET(0xD1B5780)
#define A149F35FE0AD4AE4_F030110718D58B9A_OFFSET UNITYSDK_OFFSET(0xD1B57B0)
#define A149F35FE0AD4AE4__CCTOR_OFFSET UNITYSDK_OFFSET(0xD1B57E0)

inline static constexpr unsigned int A149F35FE0AD4AE4_TypeDefinitionIndex = 17554;

class A149F35FE0AD4AE4 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Type*>** StaticGet_FBC0E5EB4EC5C248()
	{
		return (::System::Collections::Generic::List_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(A149F35FE0AD4AE4_TypeDefinitionIndex)->GetStaticField(0x6878, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Type*>** StaticGet_ADB8442FB1A5BDBD()
	{
		return (::System::Collections::Generic::List_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(A149F35FE0AD4AE4_TypeDefinitionIndex)->GetStaticField(0x6880, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A149F35FE0AD4AE4__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Type*>* BDAC766B114E7CC6()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)())((::PBYTE)hIl2Cpp + A149F35FE0AD4AE4_BDAC766B114E7CC6_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Type*>* F030110718D58B9A()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)())((::PBYTE)hIl2Cpp + A149F35FE0AD4AE4_F030110718D58B9A_OFFSET))();
	}
};
