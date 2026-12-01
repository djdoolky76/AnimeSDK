#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BLEKHBNDJEI___C_BPNEJDEBFIJ_OFFSET UNITYSDK_OFFSET(0x1B568920)
#define BLEKHBNDJEI___C_GOCNAMGJCCI_OFFSET UNITYSDK_OFFSET(0x1B568A30)
#define BLEKHBNDJEI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5688D0)
#define BLEKHBNDJEI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B568910)

inline static constexpr unsigned int BLEKHBNDJEI___c_TypeDefinitionIndex = 90242;

class BLEKHBNDJEI___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__120_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BLEKHBNDJEI___c_TypeDefinitionIndex)->GetStaticField(0x482B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLEKHBNDJEI___c_TypeDefinitionIndex)->GetStaticField(0x482B8);
	}
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__115_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BLEKHBNDJEI___c_TypeDefinitionIndex)->GetStaticField(0x482C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLEKHBNDJEI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BPNEJDEBFIJ(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLEKHBNDJEI___C_BPNEJDEBFIJ_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GOCNAMGJCCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI___C_GOCNAMGJCCI_OFFSET))(this);
	}
};
