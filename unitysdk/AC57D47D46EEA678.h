#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ED1BAB449DC339DF;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class Stream; }
namespace miHoYo::HYG { class BinarySerializer; }

#define AC57D47D46EEA678_AB55E29206C5C247_1_OFFSET UNITYSDK_OFFSET(0xC9E62A0)
#define AC57D47D46EEA678_AB55E29206C5C247_2_OFFSET UNITYSDK_OFFSET(0xC9E6C30)
#define AC57D47D46EEA678_B1B91B49D7AEE918_OFFSET UNITYSDK_OFFSET(0xC9E5EB0)
#define AC57D47D46EEA678_B34E7748B6F9E99C_OFFSET UNITYSDK_OFFSET(0xC9E5FD0)
#define AC57D47D46EEA678_BC88341A16B0766E_1_OFFSET UNITYSDK_OFFSET(0xC9E6980)
#define AC57D47D46EEA678_BC88341A16B0766E_OFFSET UNITYSDK_OFFSET(0xC9E66D0)
#define AC57D47D46EEA678_E834B3FE607004C0_OFFSET UNITYSDK_OFFSET(0xC9E6E80)
#define AC57D47D46EEA678_F72B7CACDE49A8EF_OFFSET UNITYSDK_OFFSET(0xC9E61A0)
#define AC57D47D46EEA678_FF4A57740DD9A3DD_OFFSET UNITYSDK_OFFSET(0xC9E6540)
#define AC57D47D46EEA678__CCTOR_OFFSET UNITYSDK_OFFSET(0xC9E5D90)

inline static constexpr unsigned int AC57D47D46EEA678_TypeDefinitionIndex = 15188;

class AC57D47D46EEA678 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Type*>** StaticGet_BE7197E85133A419()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(AC57D47D46EEA678_TypeDefinitionIndex)->GetStaticField(0xA4B8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::ED1BAB449DC339DF*>** StaticGet_B57B726B2F21E106()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::ED1BAB449DC339DF*>**)Il2CppClass::FromTypeDefinitionIndex(AC57D47D46EEA678_TypeDefinitionIndex)->GetStaticField(0xA4C0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>** StaticGet_E524261890FEE80E()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AC57D47D46EEA678_TypeDefinitionIndex)->GetStaticField(0xA4C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC57D47D46EEA678__CCTOR_OFFSET))();
	}

	static ::System::Boolean B1B91B49D7AEE918(::System::Type* F001312809ED3B48, ::System::Int32& F0C4195D45FF4AC5)
	{
		return ((::System::Boolean(*)(::System::Type*, ::System::Int32&))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_B1B91B49D7AEE918_OFFSET))(F001312809ED3B48, F0C4195D45FF4AC5);
	}

	static ::System::Void B34E7748B6F9E99C(::System::Type* A62F697A2F541D1F, ::miHoYo::HYG::BinarySerializer* F26414C46C419C55, ::System::Int32 A558629AC86B2EC8)
	{
		return ((::System::Void(*)(::System::Type*, ::miHoYo::HYG::BinarySerializer*, ::System::Int32))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_B34E7748B6F9E99C_OFFSET))(A62F697A2F541D1F, F26414C46C419C55, A558629AC86B2EC8);
	}

	static ::ED1BAB449DC339DF* F72B7CACDE49A8EF(::System::Type* E3528DD04464D710)
	{
		return ((::ED1BAB449DC339DF*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_F72B7CACDE49A8EF_OFFSET))(E3528DD04464D710);
	}

	static ::System::Object* AB55E29206C5C247_1(::System::IO::Stream* EB30153A0677D6FC)
	{
		return ((::System::Object*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_AB55E29206C5C247_1_OFFSET))(EB30153A0677D6FC);
	}

	static ::Il2CppArray<::System::Byte>* BC88341A16B0766E(::System::Object* E3528DD04464D710)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::Object*))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_BC88341A16B0766E_OFFSET))(E3528DD04464D710);
	}

	static ::System::Void FF4A57740DD9A3DD(::System::IO::Stream* EB30153A0677D6FC, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::System::IO::Stream*, ::System::Type*))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_FF4A57740DD9A3DD_OFFSET))(EB30153A0677D6FC, F001312809ED3B48);
	}

	static ::System::Object* AB55E29206C5C247_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
	{
		return ((::System::Object*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_AB55E29206C5C247_2_OFFSET))(AB86B43DFE29D347);
	}

	static ::System::Void BC88341A16B0766E_1(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* E3528DD04464D710)
	{
		return ((::System::Void(*)(::System::IO::Stream*, ::System::Object*))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_BC88341A16B0766E_1_OFFSET))(EB30153A0677D6FC, E3528DD04464D710);
	}

	static ::System::Void E834B3FE607004C0(::System::IO::Stream* EB30153A0677D6FC, ::System::Int32 BE2EEB45E99B75E2)
	{
		return ((::System::Void(*)(::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + AC57D47D46EEA678_E834B3FE607004C0_OFFSET))(EB30153A0677D6FC, BE2EEB45E99B75E2);
	}
};
