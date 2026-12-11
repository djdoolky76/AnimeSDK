#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCC12C936B23973F_StopTimeEnum.h"
#include "unitysdk/System/Object.h"

class F5EF87DFD98530DE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Threading::Tasks { class Task; }

#define FCC12C936B23973F_A224E1A1A2184B34_OFFSET UNITYSDK_OFFSET(0x7557960)
#define FCC12C936B23973F_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0x7557F30)
#define FCC12C936B23973F_AB100E939A4CA2AE_OFFSET UNITYSDK_OFFSET(0x7557380)
#define FCC12C936B23973F_B12C64642456E143_OFFSET UNITYSDK_OFFSET(0x7557120)
#define FCC12C936B23973F_BBFCB6F6A743530B_OFFSET UNITYSDK_OFFSET(0x75578C0)
#define FCC12C936B23973F_BDD62CD62A82A420_OFFSET UNITYSDK_OFFSET(0x7557E10)
#define FCC12C936B23973F_BFB6A5C315A1AC1F_OFFSET UNITYSDK_OFFSET(0x75587F0)
#define FCC12C936B23973F_E2B0A4095E454FA2_OFFSET UNITYSDK_OFFSET(0x7557AD0)
#define FCC12C936B23973F_E53890559721BC1C_OFFSET UNITYSDK_OFFSET(0x7558410)
#define FCC12C936B23973F_F1DEA15313526762_OFFSET UNITYSDK_OFFSET(0x7556E90)
#define FCC12C936B23973F_F5144B9D4A415355_OFFSET UNITYSDK_OFFSET(0x7557E20)
#define FCC12C936B23973F_F59EE4B219545A8D_OFFSET UNITYSDK_OFFSET(0x75574D0)
#define FCC12C936B23973F_F70467A0A2658712_OFFSET UNITYSDK_OFFSET(0x7558540)
#define FCC12C936B23973F_F85F89A89F2EFBB2_OFFSET UNITYSDK_OFFSET(0x75572D0)
#define FCC12C936B23973F_FFBCD139BCAD04E8_OFFSET UNITYSDK_OFFSET(0x7557420)
#define FCC12C936B23973F__CCTOR_OFFSET UNITYSDK_OFFSET(0x7557290)
#define FCC12C936B23973F__CTOR_OFFSET UNITYSDK_OFFSET(0x75584C0)

inline static constexpr unsigned int FCC12C936B23973F_TypeDefinitionIndex = 38032;

class FCC12C936B23973F : public ::System::Object
{
public:
	static ::System::String** StaticGet_B17985820E643D15()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FCC12C936B23973F_TypeDefinitionIndex)->GetStaticField(0x1E9A0, 2);
	}
	static ::F5EF87DFD98530DE** StaticGet_F1D51CC1C5FC25D1()
	{
		return (::F5EF87DFD98530DE**)Il2CppClass::FromTypeDefinitionIndex(FCC12C936B23973F_TypeDefinitionIndex)->GetStaticField(0x1E9A8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::FCC12C936B23973F*>** StaticGet_A3B38285BD2073BF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::FCC12C936B23973F*>**)Il2CppClass::FromTypeDefinitionIndex(FCC12C936B23973F_TypeDefinitionIndex)->GetStaticField(0x1E9B0, 2);
	}
	// static const ::System::Int32 E28C3342884DA258 = 0x708; // 0x0
	// static const ::System::Int32 EF3147AD60A3E515 = 0xFA0; // 0x0
	// static const ::System::String* B2255FC327478D99; // 0x0
	// static const ::System::String* FE86CECF9A85746E; // 0x0
	// static const ::System::String* FD5A9FF89059D490; // 0x0
	// static const ::System::String* B868DCA2136D1AE3; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* A132318EF84A2E0C; // 0x10
	::System::String* B85E950A2895963A; // 0x18
	::System::Int32 B6922D70E4173EE8; // 0x20
	::System::Int32 BF5A128907CD4FA5; // 0x24
	::FCC12C936B23973F_StopTimeEnum B8DC9E823E9BD302; // 0x28
	::System::Boolean F8B16F43EF66188C; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCC12C936B23973F__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::Int32 FA172B34FBD2D791)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCC12C936B23973F__CTOR_OFFSET))(this, FA172B34FBD2D791);
	}

	::System::Void F1DEA15313526762(::System::String* A2F3CFC564A396A7, ::FCC12C936B23973F_StopTimeEnum F83B43B48D1E1150)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::FCC12C936B23973F_StopTimeEnum))((::PBYTE)hIl2Cpp + FCC12C936B23973F_F1DEA15313526762_OFFSET))(this, A2F3CFC564A396A7, F83B43B48D1E1150);
	}

	::System::Boolean F85F89A89F2EFBB2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC12C936B23973F_F85F89A89F2EFBB2_OFFSET))(this);
	}

	::System::Threading::Tasks::Task* B12C64642456E143(::System::String* F9288F6DA8B920E6, ::System::String* F13DBDEDEC1CD97D)
	{
		return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FCC12C936B23973F_B12C64642456E143_OFFSET))(this, F9288F6DA8B920E6, F13DBDEDEC1CD97D);
	}

	::System::Boolean AB100E939A4CA2AE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC12C936B23973F_AB100E939A4CA2AE_OFFSET))(this);
	}

	::System::Void FFBCD139BCAD04E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC12C936B23973F_FFBCD139BCAD04E8_OFFSET))(this);
	}

	static ::System::Void F59EE4B219545A8D(::FCC12C936B23973F_StopTimeEnum B86011704B01FB03, ::System::Boolean F2B3B1494A11AE38)
	{
		return ((::System::Void(*)(::FCC12C936B23973F_StopTimeEnum, ::System::Boolean))((::PBYTE)hIl2Cpp + FCC12C936B23973F_F59EE4B219545A8D_OFFSET))(B86011704B01FB03, F2B3B1494A11AE38);
	}

	static ::System::Void E2B0A4095E454FA2(::System::String* F0AEDE923F33A101)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FCC12C936B23973F_E2B0A4095E454FA2_OFFSET))(F0AEDE923F33A101);
	}

	::FCC12C936B23973F_StopTimeEnum BDD62CD62A82A420()
	{
		return ((::FCC12C936B23973F_StopTimeEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC12C936B23973F_BDD62CD62A82A420_OFFSET))(this);
	}

	::System::Void BBFCB6F6A743530B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC12C936B23973F_BBFCB6F6A743530B_OFFSET))(this);
	}

	static ::System::Void F5144B9D4A415355()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCC12C936B23973F_F5144B9D4A415355_OFFSET))();
	}

	static ::System::Void A61A16FD006D3180()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCC12C936B23973F_A61A16FD006D3180_OFFSET))();
	}

	static ::FCC12C936B23973F* F70467A0A2658712(::System::String* E7D038275704722E, ::System::Int32 FA172B34FBD2D791)
	{
		return ((::FCC12C936B23973F*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FCC12C936B23973F_F70467A0A2658712_OFFSET))(E7D038275704722E, FA172B34FBD2D791);
	}

	::System::Void A224E1A1A2184B34(::System::String* A812C81AF5009ACC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FCC12C936B23973F_A224E1A1A2184B34_OFFSET))(this, A812C81AF5009ACC);
	}

	::System::Void BFB6A5C315A1AC1F(::FCC12C936B23973F_StopTimeEnum E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::FCC12C936B23973F_StopTimeEnum))((::PBYTE)hIl2Cpp + FCC12C936B23973F_BFB6A5C315A1AC1F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E53890559721BC1C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC12C936B23973F_E53890559721BC1C_OFFSET))(this);
	}
};
