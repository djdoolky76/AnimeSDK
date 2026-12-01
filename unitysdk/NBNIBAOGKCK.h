#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EMPOELHPEJH;
namespace Foundation { class MyLogger; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBNIBAOGKCK_BMLJMHFPLHG_OFFSET UNITYSDK_OFFSET(0x140C9820)
#define NBNIBAOGKCK_FHMFCPLOKDA_OFFSET UNITYSDK_OFFSET(0x140C93F0)
#define NBNIBAOGKCK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x140C9AB0)
#define NBNIBAOGKCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x140C9260)

inline static constexpr unsigned int NBNIBAOGKCK_TypeDefinitionIndex = 69571;

class NBNIBAOGKCK : public ::System::Object
{
public:
	static ::EMPOELHPEJH** StaticGet_CMFJCLLNPMH()
	{
		return (::EMPOELHPEJH**)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x4DE30);
	}
	static ::Foundation::MyLogger** StaticGet_INACIIHHJBC()
	{
		return (::Foundation::MyLogger**)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x4DE38);
	}
	static ::EMPOELHPEJH** StaticGet_EGKEGJMONIO()
	{
		return (::EMPOELHPEJH**)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x4DE40);
	}
	static ::System::Collections::Generic::List_1<::System::Single>** StaticGet_BHHIFPIPHDL()
	{
		return (::System::Collections::Generic::List_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x4DE48);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_JBDLDAHABMC()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x4DE50);
	}
	static ::EMPOELHPEJH** StaticGet_AMLBHJDHOOH()
	{
		return (::EMPOELHPEJH**)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x4DE58);
	}
	static ::EMPOELHPEJH** StaticGet_PMHACNOCICG()
	{
		return (::EMPOELHPEJH**)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x4DE60);
	}
	static ::System::Int32* StaticGet_PLMHEEOJLOG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x12DF0);
	}
	static ::System::Boolean* StaticGet_NKCJKMBEJFH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NBNIBAOGKCK_TypeDefinitionIndex)->GetStaticField(0x12DF4);
	}
	// static const ::System::Int32 KNEAHJDKECJ = 0x3C; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBNIBAOGKCK__CCTOR_OFFSET))();
	}

	static ::System::Void FHMFCPLOKDA(::UnityEngine::Vector3 MEGHLFGMBHL, ::UnityEngine::Vector3 BMLJLIPBFGB, ::UnityEngine::Vector3 LNDPMJFLBDF, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NBNIBAOGKCK_FHMFCPLOKDA_OFFSET))(MEGHLFGMBHL, BMLJLIPBFGB, LNDPMJFLBDF, JIFKLPMPILA);
	}

	static ::System::Void BMLJMHFPLHG(::UnityEngine::Vector3 MEGHLFGMBHL, ::UnityEngine::Vector3 BMLJLIPBFGB, ::UnityEngine::Vector3 LNDPMJFLBDF, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NBNIBAOGKCK_BMLJMHFPLHG_OFFSET))(MEGHLFGMBHL, BMLJLIPBFGB, LNDPMJFLBDF, JIFKLPMPILA);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBNIBAOGKCK_OCBKAGJIFII_OFFSET))();
	}
};
