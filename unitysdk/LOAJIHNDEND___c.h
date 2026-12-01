#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJMABCHPCLH;
namespace System { template <typename T> class Action_1; }

#define LOAJIHNDEND___C_IOPEEAEKHIA_OFFSET UNITYSDK_OFFSET(0x12676D00)
#define LOAJIHNDEND___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x12676CE0)
#define LOAJIHNDEND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12676C90)
#define LOAJIHNDEND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12676CD0)

inline static constexpr unsigned int LOAJIHNDEND___c_TypeDefinitionIndex = 46314;

class LOAJIHNDEND___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LOAJIHNDEND___c_TypeDefinitionIndex)->GetStaticField(0x3B3B0);
	}
	static ::System::Action_1<::AJMABCHPCLH*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::AJMABCHPCLH*>**)Il2CppClass::FromTypeDefinitionIndex(LOAJIHNDEND___c_TypeDefinitionIndex)->GetStaticField(0x3B3B8);
	}
	static ::System::Action_1<::AJMABCHPCLH*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::AJMABCHPCLH*>**)Il2CppClass::FromTypeDefinitionIndex(LOAJIHNDEND___c_TypeDefinitionIndex)->GetStaticField(0x3B3C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOAJIHNDEND___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOAJIHNDEND___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::AJMABCHPCLH* NNFMBHJCLOJ)
	{
		return ((::System::Void(*)(::PVOID, ::AJMABCHPCLH*))((::PBYTE)hIl2Cpp + LOAJIHNDEND___C_MELIKCBIKPF_OFFSET))(this, NNFMBHJCLOJ);
	}

	::System::Void IOPEEAEKHIA(::AJMABCHPCLH* NNFMBHJCLOJ)
	{
		return ((::System::Void(*)(::PVOID, ::AJMABCHPCLH*))((::PBYTE)hIl2Cpp + LOAJIHNDEND___C_IOPEEAEKHIA_OFFSET))(this, NNFMBHJCLOJ);
	}
};
