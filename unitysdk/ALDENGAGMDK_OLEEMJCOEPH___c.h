#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class FieldInfo; }

#define ALDENGAGMDK_OLEEMJCOEPH___C_DKFABFBFKGG_OFFSET UNITYSDK_OFFSET(0x210F0700)
#define ALDENGAGMDK_OLEEMJCOEPH___C_HAFNFCIPCBH_OFFSET UNITYSDK_OFFSET(0x210F06A0)
#define ALDENGAGMDK_OLEEMJCOEPH___C_JALPKJDGJFP_OFFSET UNITYSDK_OFFSET(0x210F0670)
#define ALDENGAGMDK_OLEEMJCOEPH___C_NINPIDEAECM_OFFSET UNITYSDK_OFFSET(0x210F0780)
#define ALDENGAGMDK_OLEEMJCOEPH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x210F0620)
#define ALDENGAGMDK_OLEEMJCOEPH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x210F0660)

inline static constexpr unsigned int ALDENGAGMDK_OLEEMJCOEPH___c_TypeDefinitionIndex = 18647;

class ALDENGAGMDK_OLEEMJCOEPH___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Object*>** StaticGet___9__2_2()
	{
		return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ALDENGAGMDK_OLEEMJCOEPH___c_TypeDefinitionIndex)->GetStaticField(0x7FD0);
	}
	static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::String*>** StaticGet___9__2_3()
	{
		return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ALDENGAGMDK_OLEEMJCOEPH___c_TypeDefinitionIndex)->GetStaticField(0x7FD8);
	}
	static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ALDENGAGMDK_OLEEMJCOEPH___c_TypeDefinitionIndex)->GetStaticField(0x7FE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ALDENGAGMDK_OLEEMJCOEPH___c_TypeDefinitionIndex)->GetStaticField(0x7FE8);
	}
	static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>** StaticGet___9__2_1()
	{
		return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ALDENGAGMDK_OLEEMJCOEPH___c_TypeDefinitionIndex)->GetStaticField(0x7FF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JALPKJDGJFP(::System::Reflection::FieldInfo* DHBCEFOMCDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH___C_JALPKJDGJFP_OFFSET))(this, DHBCEFOMCDL);
	}

	::System::Boolean HAFNFCIPCBH(::System::Reflection::FieldInfo* DHBCEFOMCDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH___C_HAFNFCIPCBH_OFFSET))(this, DHBCEFOMCDL);
	}

	::System::String* DKFABFBFKGG(::System::Reflection::FieldInfo* DHBCEFOMCDL)
	{
		return ((::System::String*(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH___C_DKFABFBFKGG_OFFSET))(this, DHBCEFOMCDL);
	}

	::System::Object* NINPIDEAECM(::System::Reflection::FieldInfo* DHBCEFOMCDL)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH___C_NINPIDEAECM_OFFSET))(this, DHBCEFOMCDL);
	}
};
