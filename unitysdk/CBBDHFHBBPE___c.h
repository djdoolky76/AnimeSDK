#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace MoleMole { class UIDigibooRoleRowWidgetController_Data; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define CBBDHFHBBPE___C_BEEHAFFCLLD_OFFSET UNITYSDK_OFFSET(0x1D681360)
#define CBBDHFHBBPE___C_HGLMOGCALHA_OFFSET UNITYSDK_OFFSET(0x1D680FE0)
#define CBBDHFHBBPE___C_NKAMMKIABGE_OFFSET UNITYSDK_OFFSET(0x1D6811F0)
#define CBBDHFHBBPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D680F90)
#define CBBDHFHBBPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D680FD0)

inline static constexpr unsigned int CBBDHFHBBPE___c_TypeDefinitionIndex = 82131;

class CBBDHFHBBPE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__18_11()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CBBDHFHBBPE___c_TypeDefinitionIndex)->GetStaticField(0x4D5E0);
	}
	static ::System::Func_1<::JCLOKDEPJPI*>** StaticGet___9__18_6()
	{
		return (::System::Func_1<::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(CBBDHFHBBPE___c_TypeDefinitionIndex)->GetStaticField(0x4D5E8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CBBDHFHBBPE___c_TypeDefinitionIndex)->GetStaticField(0x4D5F0);
	}
	static ::System::Func_1<::JCLOKDEPJPI*>** StaticGet___9__18_7()
	{
		return (::System::Func_1<::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(CBBDHFHBBPE___c_TypeDefinitionIndex)->GetStaticField(0x4D5F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBBDHFHBBPE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HGLMOGCALHA(::MoleMole::UIDigibooRoleRowWidgetController_Data* PCFDCCAFEGO, ::MoleMole::UIDigibooRoleRowWidgetController_Data* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIDigibooRoleRowWidgetController_Data*, ::MoleMole::UIDigibooRoleRowWidgetController_Data*))((::PBYTE)hIl2Cpp + CBBDHFHBBPE___C_HGLMOGCALHA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::JCLOKDEPJPI* NKAMMKIABGE()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE___C_NKAMMKIABGE_OFFSET))(this);
	}

	::JCLOKDEPJPI* BEEHAFFCLLD()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBDHFHBBPE___C_BEEHAFFCLLD_OFFSET))(this);
	}
};
