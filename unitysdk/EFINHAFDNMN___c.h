#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MIADLABACFP;
namespace System { template <typename T> class Comparison_1; }

#define EFINHAFDNMN___C_DLHPPAMEINA_OFFSET UNITYSDK_OFFSET(0x19B81320)
#define EFINHAFDNMN___C_FNIDCFMNDKL_OFFSET UNITYSDK_OFFSET(0x19B81230)
#define EFINHAFDNMN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B811E0)
#define EFINHAFDNMN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B81220)

inline static constexpr unsigned int EFINHAFDNMN___c_TypeDefinitionIndex = 52143;

class EFINHAFDNMN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EFINHAFDNMN___c_TypeDefinitionIndex)->GetStaticField(0x3D960);
	}
	static ::System::Comparison_1<::MIADLABACFP*>** StaticGet___9__55_1()
	{
		return (::System::Comparison_1<::MIADLABACFP*>**)Il2CppClass::FromTypeDefinitionIndex(EFINHAFDNMN___c_TypeDefinitionIndex)->GetStaticField(0x3D968);
	}
	static ::System::Comparison_1<::MIADLABACFP*>** StaticGet___9__55_0()
	{
		return (::System::Comparison_1<::MIADLABACFP*>**)Il2CppClass::FromTypeDefinitionIndex(EFINHAFDNMN___c_TypeDefinitionIndex)->GetStaticField(0x3D970);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFINHAFDNMN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFINHAFDNMN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FNIDCFMNDKL(::MIADLABACFP* PCFDCCAFEGO, ::MIADLABACFP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MIADLABACFP*, ::MIADLABACFP*))((::PBYTE)hIl2Cpp + EFINHAFDNMN___C_FNIDCFMNDKL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 DLHPPAMEINA(::MIADLABACFP* PCFDCCAFEGO, ::MIADLABACFP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MIADLABACFP*, ::MIADLABACFP*))((::PBYTE)hIl2Cpp + EFINHAFDNMN___C_DLHPPAMEINA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
