#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IFPCINJGEFM__CCTOR_OFFSET UNITYSDK_OFFSET(0x19D08C90)

inline static constexpr unsigned int IFPCINJGEFM_TypeDefinitionIndex = 83725;

class IFPCINJGEFM : public ::System::Object
{
public:
	static ::System::String** StaticGet_DFODBPJCNLA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0x406F0);
	}
	static ::System::String** StaticGet_GPHKDKJPMMP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0x406F8);
	}
	static ::System::String** StaticGet_IJCJNAFIPGJ()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0x40700);
	}
	static ::System::String** StaticGet_COFCLFNGCMA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0x40708);
	}
	static ::System::String** StaticGet_HFJEIPOHDBL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0x40710);
	}
	static ::System::String** StaticGet_GMMMOJMLICC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0x40718);
	}
	static ::System::String** StaticGet_HMBCOFLAEPE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0x40720);
	}
	static ::System::UInt32* StaticGet_GPLFCEMCIAB()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0xF9E0);
	}
	static ::System::UInt32* StaticGet_OOMCFLMPDBM()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(IFPCINJGEFM_TypeDefinitionIndex)->GetStaticField(0xF9E4);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFPCINJGEFM__CCTOR_OFFSET))();
	}
};
