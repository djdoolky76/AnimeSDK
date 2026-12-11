#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B381118D1C86DB43_AA368636F9339703_1_OFFSET UNITYSDK_OFFSET(0x13CB0E80)
#define B381118D1C86DB43_AA368636F9339703_OFFSET UNITYSDK_OFFSET(0x13CB0DC0)
#define B381118D1C86DB43__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CB0F60)

inline static constexpr unsigned int B381118D1C86DB43_TypeDefinitionIndex = 61327;

class B381118D1C86DB43 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_A0C9E5585207C67D()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B381118D1C86DB43_TypeDefinitionIndex)->GetStaticField(0x22BE8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_EAFAD2190CDF3B23()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B381118D1C86DB43_TypeDefinitionIndex)->GetStaticField(0x22BF0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_E4042364F3EAA25A()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B381118D1C86DB43_TypeDefinitionIndex)->GetStaticField(0x22BF8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B381118D1C86DB43__CCTOR_OFFSET))();
	}

	static ::System::String* AA368636F9339703(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + B381118D1C86DB43_AA368636F9339703_OFFSET))(E6305A864FEE47A4);
	}

	static ::System::String* AA368636F9339703_1(::System::Type* F001312809ED3B48)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + B381118D1C86DB43_AA368636F9339703_1_OFFSET))(F001312809ED3B48);
	}
};
