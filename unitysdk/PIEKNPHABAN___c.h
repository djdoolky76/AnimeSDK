#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define PIEKNPHABAN___C_CKLPFNKIFON_OFFSET UNITYSDK_OFFSET(0x192B11A0)
#define PIEKNPHABAN___C_DKBHAFKDIID_OFFSET UNITYSDK_OFFSET(0x192B11B0)
#define PIEKNPHABAN___C_IMPMGCKCNKO_OFFSET UNITYSDK_OFFSET(0x192B11C0)
#define PIEKNPHABAN___C_KPLGMJOHEIJ_OFFSET UNITYSDK_OFFSET(0x192B1190)
#define PIEKNPHABAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x192B1140)
#define PIEKNPHABAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x192B1180)

inline static constexpr unsigned int PIEKNPHABAN___c_TypeDefinitionIndex = 71348;

class PIEKNPHABAN___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__8_1()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PIEKNPHABAN___c_TypeDefinitionIndex)->GetStaticField(0x45790);
	}
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__9_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PIEKNPHABAN___c_TypeDefinitionIndex)->GetStaticField(0x45798);
	}
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__9_1()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PIEKNPHABAN___c_TypeDefinitionIndex)->GetStaticField(0x457A0);
	}
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__8_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PIEKNPHABAN___c_TypeDefinitionIndex)->GetStaticField(0x457A8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PIEKNPHABAN___c_TypeDefinitionIndex)->GetStaticField(0x457B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIEKNPHABAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KPLGMJOHEIJ(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIEKNPHABAN___C_KPLGMJOHEIJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 CKLPFNKIFON(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIEKNPHABAN___C_CKLPFNKIFON_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 DKBHAFKDIID(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIEKNPHABAN___C_DKBHAFKDIID_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 IMPMGCKCNKO(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIEKNPHABAN___C_IMPMGCKCNKO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
