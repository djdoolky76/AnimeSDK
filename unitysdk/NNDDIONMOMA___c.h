#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NNDDIONMOMA___C_AKEBOGBGIPM_OFFSET UNITYSDK_OFFSET(0xE5512F0)
#define NNDDIONMOMA___C_BAIFDIHEBKJ_OFFSET UNITYSDK_OFFSET(0xE551310)
#define NNDDIONMOMA___C_DIOGLGBNPPA_OFFSET UNITYSDK_OFFSET(0xE551330)
#define NNDDIONMOMA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xE5512A0)
#define NNDDIONMOMA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xE5512E0)

inline static constexpr unsigned int NNDDIONMOMA___c_TypeDefinitionIndex = 83244;

class NNDDIONMOMA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NNDDIONMOMA___c_TypeDefinitionIndex)->GetStaticField(0x4FE30);
	}
	static ::System::Func_2<::OMAEGAOCBAK*, ::System::Boolean>** StaticGet___9__24_0()
	{
		return (::System::Func_2<::OMAEGAOCBAK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NNDDIONMOMA___c_TypeDefinitionIndex)->GetStaticField(0x4FE38);
	}
	static ::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>** StaticGet___9__24_1()
	{
		return (::System::Func_2<::OMAEGAOCBAK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NNDDIONMOMA___c_TypeDefinitionIndex)->GetStaticField(0x4FE40);
	}
	static ::System::Func_2<::OMAEGAOCBAK*, ::System::UInt32>** StaticGet___9__24_3()
	{
		return (::System::Func_2<::OMAEGAOCBAK*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NNDDIONMOMA___c_TypeDefinitionIndex)->GetStaticField(0x4FE48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNDDIONMOMA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDDIONMOMA___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 AKEBOGBGIPM(::OMAEGAOCBAK* PCFDCCAFEGO)
	{
		return ((::System::UInt32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + NNDDIONMOMA___C_AKEBOGBGIPM_OFFSET))(this, PCFDCCAFEGO);
	}

	::System::Int32 BAIFDIHEBKJ(::OMAEGAOCBAK* GBHIOJNDKEM)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + NNDDIONMOMA___C_BAIFDIHEBKJ_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Boolean DIOGLGBNPPA(::OMAEGAOCBAK* GBHIOJNDKEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + NNDDIONMOMA___C_DIOGLGBNPPA_OFFSET))(this, GBHIOJNDKEM);
	}
};
