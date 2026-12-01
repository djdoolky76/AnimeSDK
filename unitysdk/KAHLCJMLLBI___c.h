#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKFJGCPDFME;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KAHLCJMLLBI___C_DCPIBIDHKLP_OFFSET UNITYSDK_OFFSET(0x1C980FF0)
#define KAHLCJMLLBI___C_FDLCJBNOHPB_OFFSET UNITYSDK_OFFSET(0x1C981100)
#define KAHLCJMLLBI___C_JGAGJGPNNJC_OFFSET UNITYSDK_OFFSET(0x1C981020)
#define KAHLCJMLLBI___C_OOPDEEOPGIM_OFFSET UNITYSDK_OFFSET(0x1C981010)
#define KAHLCJMLLBI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C980FA0)
#define KAHLCJMLLBI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C980FE0)

inline static constexpr unsigned int KAHLCJMLLBI___c_TypeDefinitionIndex = 40267;

class KAHLCJMLLBI___c : public ::System::Object
{
public:
	static ::System::Func_2<::BKFJGCPDFME*, ::System::Int32>** StaticGet___9__22_2()
	{
		return (::System::Func_2<::BKFJGCPDFME*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KAHLCJMLLBI___c_TypeDefinitionIndex)->GetStaticField(0x41580);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KAHLCJMLLBI___c_TypeDefinitionIndex)->GetStaticField(0x41588);
	}
	static ::System::Func_2<::System::Int32, ::BKFJGCPDFME*>** StaticGet___9__22_0()
	{
		return (::System::Func_2<::System::Int32, ::BKFJGCPDFME*>**)Il2CppClass::FromTypeDefinitionIndex(KAHLCJMLLBI___c_TypeDefinitionIndex)->GetStaticField(0x41590);
	}
	static ::System::Func_2<::BKFJGCPDFME*, ::System::Boolean>** StaticGet___9__22_1()
	{
		return (::System::Func_2<::BKFJGCPDFME*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KAHLCJMLLBI___c_TypeDefinitionIndex)->GetStaticField(0x41598);
	}
	static ::System::Func_2<::System::UInt32, ::System::Int32>** StaticGet___9__22_3()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KAHLCJMLLBI___c_TypeDefinitionIndex)->GetStaticField(0x415A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAHLCJMLLBI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHLCJMLLBI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DCPIBIDHKLP(::BKFJGCPDFME* GOPGFMPGLAA)
	{
		return ((::System::Int32(*)(::PVOID, ::BKFJGCPDFME*))((::PBYTE)hIl2Cpp + KAHLCJMLLBI___C_DCPIBIDHKLP_OFFSET))(this, GOPGFMPGLAA);
	}

	::System::Int32 OOPDEEOPGIM(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KAHLCJMLLBI___C_OOPDEEOPGIM_OFFSET))(this, CLNKAKKJGIA);
	}

	::BKFJGCPDFME* JGAGJGPNNJC(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BKFJGCPDFME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAHLCJMLLBI___C_JGAGJGPNNJC_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean FDLCJBNOHPB(::BKFJGCPDFME* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BKFJGCPDFME*))((::PBYTE)hIl2Cpp + KAHLCJMLLBI___C_FDLCJBNOHPB_OFFSET))(this, PHHDCIKMJBO);
	}
};
