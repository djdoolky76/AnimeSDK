#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A7E47E79399FC810_FAFAD681C0070BD3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A7E47E79399FC810_AF7C50EB24FDF202_OFFSET UNITYSDK_OFFSET(0xB7C39D0)
#define A7E47E79399FC810_BD46AA7284909537_OFFSET UNITYSDK_OFFSET(0xB7C3300)
#define A7E47E79399FC810_E387AA7785D3F8ED_OFFSET UNITYSDK_OFFSET(0xB7C3420)
#define A7E47E79399FC810_E81807C968729610_OFFSET UNITYSDK_OFFSET(0xB7C30D0)
#define A7E47E79399FC810__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7C3AF0)

inline static constexpr unsigned int A7E47E79399FC810_TypeDefinitionIndex = 8868;

class A7E47E79399FC810 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_EE971B48986C4076()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(A7E47E79399FC810_TypeDefinitionIndex)->GetStaticField(0xCA20, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_A9B8D6B972EF24D2()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A7E47E79399FC810_TypeDefinitionIndex)->GetStaticField(0xCA28, 2);
	}
	static ::System::String** StaticGet_ED84F465743035C3()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A7E47E79399FC810_TypeDefinitionIndex)->GetStaticField(0xCA30, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A7E47E79399FC810__CCTOR_OFFSET))();
	}

	static ::System::String* E81807C968729610(::System::Int32 EFF6FE5826549D43)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + A7E47E79399FC810_E81807C968729610_OFFSET))(EFF6FE5826549D43);
	}

	static ::System::Void BD46AA7284909537()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A7E47E79399FC810_BD46AA7284909537_OFFSET))();
	}

	static ::System::Void E387AA7785D3F8ED()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A7E47E79399FC810_E387AA7785D3F8ED_OFFSET))();
	}

	static ::System::Boolean AF7C50EB24FDF202(::System::Int32 EFF6FE5826549D43, ::A7E47E79399FC810_FAFAD681C0070BD3*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::System::Int32, ::A7E47E79399FC810_FAFAD681C0070BD3*&))((::PBYTE)hIl2Cpp + A7E47E79399FC810_AF7C50EB24FDF202_OFFSET))(EFF6FE5826549D43, B3024CD6CFE45067);
	}
};
