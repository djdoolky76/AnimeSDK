#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define F624D650379DA049_A8631B407C82344B_OFFSET UNITYSDK_OFFSET(0xC578D40)
#define F624D650379DA049_A95B06863838572A_OFFSET UNITYSDK_OFFSET(0xC5782B0)
#define F624D650379DA049_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC578E50)
#define F624D650379DA049_E1FA07760582A6BD_OFFSET UNITYSDK_OFFSET(0xC578AF0)
#define F624D650379DA049_F4EDDB56AF63E4C2_OFFSET UNITYSDK_OFFSET(0xC5784F0)
#define F624D650379DA049_F521D414645BC367_OFFSET UNITYSDK_OFFSET(0xC577C80)
#define F624D650379DA049_F88A8B8EACDB290B_OFFSET UNITYSDK_OFFSET(0xC5787A0)
#define F624D650379DA049_FBDE727C7B1D3A4C_OFFSET UNITYSDK_OFFSET(0xC578020)
#define F624D650379DA049__CCTOR_OFFSET UNITYSDK_OFFSET(0xC579070)

inline static constexpr unsigned int F624D650379DA049_TypeDefinitionIndex = 13225;

class F624D650379DA049 : public ::System::Object
{
public:
	static ::System::Object** StaticGet_A9646DB18BAD6D3F()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(F624D650379DA049_TypeDefinitionIndex)->GetStaticField(0xF658, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_BC172229965600E1()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(F624D650379DA049_TypeDefinitionIndex)->GetStaticField(0xF660, 2);
	}
	static ::System::Boolean* StaticGet_A760FF5509FAFB07()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F624D650379DA049_TypeDefinitionIndex)->GetStaticField(0x8A09, 1);
	}
	static ::System::Boolean* StaticGet_F873C06395A51E86()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F624D650379DA049_TypeDefinitionIndex)->GetStaticField(0x8A0A, 1);
	}
	static ::System::Boolean* StaticGet_B8A7F16D79173DDC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F624D650379DA049_TypeDefinitionIndex)->GetStaticField(0x8A0B, 1);
	}
	static ::System::Boolean* StaticGet_B427BC20227F144E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F624D650379DA049_TypeDefinitionIndex)->GetStaticField(0x8A0C, 1);
	}
	// static const ::System::String* BE701B2CBD127000; // 0x0
	// static const ::System::String* B6464E35A91DA94B; // 0x0
	// static const ::System::String* FD2CD5873902C11F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F624D650379DA049__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* F521D414645BC367()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + F624D650379DA049_F521D414645BC367_OFFSET))();
	}

	static ::System::Void F4EDDB56AF63E4C2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F624D650379DA049_F4EDDB56AF63E4C2_OFFSET))();
	}

	static ::System::Boolean FBDE727C7B1D3A4C(::System::String* FDA7FFE350B67959, ::System::String*& A2844BA7B3ADC246)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + F624D650379DA049_FBDE727C7B1D3A4C_OFFSET))(FDA7FFE350B67959, A2844BA7B3ADC246);
	}

	static ::System::Boolean E1FA07760582A6BD(::System::String* EEE26A5174EC316E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + F624D650379DA049_E1FA07760582A6BD_OFFSET))(EEE26A5174EC316E);
	}

	static ::System::String* A95B06863838572A(::System::String* EEE26A5174EC316E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + F624D650379DA049_A95B06863838572A_OFFSET))(EEE26A5174EC316E);
	}

	static ::System::Boolean F88A8B8EACDB290B()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F624D650379DA049_F88A8B8EACDB290B_OFFSET))();
	}

	static ::System::Boolean A8631B407C82344B()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F624D650379DA049_A8631B407C82344B_OFFSET))();
	}

	static ::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F624D650379DA049_BCDFC59ACF570A8C_OFFSET))();
	}
};
