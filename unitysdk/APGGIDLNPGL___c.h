#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHKLOBOMKCE.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define APGGIDLNPGL___C_MHAECHFKBFE_OFFSET UNITYSDK_OFFSET(0x19958980)
#define APGGIDLNPGL___C_OAHJPACNIGH_OFFSET UNITYSDK_OFFSET(0x19958970)
#define APGGIDLNPGL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19958920)
#define APGGIDLNPGL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19958960)

inline static constexpr unsigned int APGGIDLNPGL___c_TypeDefinitionIndex = 90859;

class APGGIDLNPGL___c : public ::System::Object
{
public:
	static ::System::Action_2<::System::Int32, ::System::Int32>** StaticGet___9__0_1()
	{
		return (::System::Action_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(APGGIDLNPGL___c_TypeDefinitionIndex)->GetStaticField(0x395E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(APGGIDLNPGL___c_TypeDefinitionIndex)->GetStaticField(0x395E8);
	}
	static ::System::Action_2<::EHKLOBOMKCE, ::EHKLOBOMKCE>** StaticGet___9__0_0()
	{
		return (::System::Action_2<::EHKLOBOMKCE, ::EHKLOBOMKCE>**)Il2CppClass::FromTypeDefinitionIndex(APGGIDLNPGL___c_TypeDefinitionIndex)->GetStaticField(0x395F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APGGIDLNPGL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGGIDLNPGL___C__CTOR_OFFSET))(this);
	}

	::System::Void OAHJPACNIGH(::EHKLOBOMKCE KNIJMGMHKNA, ::EHKLOBOMKCE GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::EHKLOBOMKCE, ::EHKLOBOMKCE))((::PBYTE)hIl2Cpp + APGGIDLNPGL___C_OAHJPACNIGH_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	::System::Void MHAECHFKBFE(::System::Int32 KNIJMGMHKNA, ::System::Int32 GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + APGGIDLNPGL___C_MHAECHFKBFE_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}
};
