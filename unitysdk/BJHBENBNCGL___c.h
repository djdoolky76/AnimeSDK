#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMECMKJPJNA.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define BJHBENBNCGL___C_HBEGFCKCCIE_OFFSET UNITYSDK_OFFSET(0x1B5650A0)
#define BJHBENBNCGL___C_NNLAONFNEFD_OFFSET UNITYSDK_OFFSET(0x1B5650B0)
#define BJHBENBNCGL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B565050)
#define BJHBENBNCGL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B565090)

inline static constexpr unsigned int BJHBENBNCGL___c_TypeDefinitionIndex = 69644;

class BJHBENBNCGL___c : public ::System::Object
{
public:
	static ::System::Func_2<::PMECMKJPJNA, ::System::UInt32>** StaticGet___9__37_0()
	{
		return (::System::Func_2<::PMECMKJPJNA, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BJHBENBNCGL___c_TypeDefinitionIndex)->GetStaticField(0x48280);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BJHBENBNCGL___c_TypeDefinitionIndex)->GetStaticField(0x48288);
	}
	static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__37_1()
	{
		return (::System::Func_2<::System::UInt32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BJHBENBNCGL___c_TypeDefinitionIndex)->GetStaticField(0x48290);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJHBENBNCGL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBENBNCGL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean HBEGFCKCCIE(::System::UInt32 NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BJHBENBNCGL___C_HBEGFCKCCIE_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::UInt32 NNLAONFNEFD(::PMECMKJPJNA NLIGAOIEMNM)
	{
		return ((::System::UInt32(*)(::PVOID, ::PMECMKJPJNA))((::PBYTE)hIl2Cpp + BJHBENBNCGL___C_NNLAONFNEFD_OFFSET))(this, NLIGAOIEMNM);
	}
};
