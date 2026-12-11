#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define A6AE09BED07C96D2__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0F1E80)
#define A6AE09BED07C96D2__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F1E70)

inline static constexpr unsigned int A6AE09BED07C96D2_TypeDefinitionIndex = 6302;

class A6AE09BED07C96D2 : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet_E5B423E491D29A58()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(A6AE09BED07C96D2_TypeDefinitionIndex)->GetStaticField(0xBB38, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_A4542A345E7022D4()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A6AE09BED07C96D2_TypeDefinitionIndex)->GetStaticField(0xBB40, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6AE09BED07C96D2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A6AE09BED07C96D2__CCTOR_OFFSET))();
	}
};
