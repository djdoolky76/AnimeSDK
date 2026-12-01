#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ActivityResSettingTag.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NJMEBNBIJOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x12080DC0)
#define NJMEBNBIJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x12080DB0)

inline static constexpr unsigned int NJMEBNBIJOO_TypeDefinitionIndex = 71824;

class NJMEBNBIJOO : public ::System::Object
{
public:
	static ::Il2CppArray<::MoleMole::ActivityResSettingTag>** StaticGet_FALIAELEDPN()
	{
		return (::Il2CppArray<::MoleMole::ActivityResSettingTag>**)Il2CppClass::FromTypeDefinitionIndex(NJMEBNBIJOO_TypeDefinitionIndex)->GetStaticField(0x49F20);
	}
	static ::Il2CppArray<::MoleMole::ActivityResSettingTag>** StaticGet_GEICIFLLBAM()
	{
		return (::Il2CppArray<::MoleMole::ActivityResSettingTag>**)Il2CppClass::FromTypeDefinitionIndex(NJMEBNBIJOO_TypeDefinitionIndex)->GetStaticField(0x49F28);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_KLACKKHJBKL()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NJMEBNBIJOO_TypeDefinitionIndex)->GetStaticField(0x49F30);
	}
	// static const ::System::Int32 MGECKNKACMA = 0x989680; // 0x0
	// static const ::System::Int32 GHLDCAEIGOG = 0x1; // 0x0
	// static const ::System::Int32 EEEPPBDGBNA = 0x2; // 0x0
	// static const ::System::Int32 FKHMOMKPJGO = 0x3; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEBNBIJOO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJMEBNBIJOO__CCTOR_OFFSET))();
	}
};
