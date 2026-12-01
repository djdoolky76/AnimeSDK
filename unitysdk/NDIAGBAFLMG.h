#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"

#define NDIAGBAFLMG_APBECBNAGJF_OFFSET UNITYSDK_OFFSET(0x16FFE410)
#define NDIAGBAFLMG_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x16FFE390)
#define NDIAGBAFLMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FFDF40)

inline static constexpr unsigned int NDIAGBAFLMG_TypeDefinitionIndex = 69065;

class NDIAGBAFLMG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KCHLJGBLOKI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NDIAGBAFLMG_TypeDefinitionIndex)->GetStaticField(0x392E0);
	}
	static ::Il2CppArray<::System::Int32>** StaticGet_FFENHDDJKPI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NDIAGBAFLMG_TypeDefinitionIndex)->GetStaticField(0x392E8);
	}
	static ::System::Int32* StaticGet_JAOGJPMOIDG()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NDIAGBAFLMG_TypeDefinitionIndex)->GetStaticField(0xD220);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDIAGBAFLMG__CCTOR_OFFSET))();
	}

	static ::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + NDIAGBAFLMG_DCPBKDONDPA_OFFSET))();
	}

	static ::System::Int32 APBECBNAGJF(::MoleMole::Config::BaseProperty GJAIDBBKNBF)
	{
		return ((::System::Int32(*)(::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + NDIAGBAFLMG_APBECBNAGJF_OFFSET))(GJAIDBBKNBF);
	}
};
