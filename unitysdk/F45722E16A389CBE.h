#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCF2F70CC814A93D;
namespace System { class String; }
namespace System { class Type; }

#define F45722E16A389CBE_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0x7D54480)
#define F45722E16A389CBE_AC92635831C2BB28_OFFSET UNITYSDK_OFFSET(0x7D545D0)
#define F45722E16A389CBE_F823B4DB4D5CD6A5_OFFSET UNITYSDK_OFFSET(0x7D548E0)
#define F45722E16A389CBE_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0x7D548F0)

inline static constexpr unsigned int F45722E16A389CBE_TypeDefinitionIndex = 38990;

class F45722E16A389CBE : public ::System::Object
{
public:
	static ::FCF2F70CC814A93D** StaticGet_EE862D26E1DA2342()
	{
		return (::FCF2F70CC814A93D**)Il2CppClass::FromTypeDefinitionIndex(F45722E16A389CBE_TypeDefinitionIndex)->GetStaticField(0x1F850, 2);
	}
	static ::System::Int32* StaticGet_BBA37E2C1A265885()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F45722E16A389CBE_TypeDefinitionIndex)->GetStaticField(0x9740, 1);
	}

	static ::System::Void A94F3AE947DD2675()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F45722E16A389CBE_A94F3AE947DD2675_OFFSET))();
	}

	static ::System::Void AC92635831C2BB28(::System::String* F0AEDE923F33A101, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + F45722E16A389CBE_AC92635831C2BB28_OFFSET))(F0AEDE923F33A101, F001312809ED3B48);
	}

	static ::System::Boolean F823B4DB4D5CD6A5()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F45722E16A389CBE_F823B4DB4D5CD6A5_OFFSET))();
	}

	static ::System::Void FBD7C636609A3FC2(::FCF2F70CC814A93D* F1857DF2D0BC951F)
	{
		return ((::System::Void(*)(::FCF2F70CC814A93D*))((::PBYTE)hIl2Cpp + F45722E16A389CBE_FBD7C636609A3FC2_OFFSET))(F1857DF2D0BC951F);
	}
};
