#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEED61A5710EFCE7;
namespace System { class Random; }

#define BA605FE46404037C_B63D5FB44597E672_OFFSET UNITYSDK_OFFSET(0xD9A0BE0)
#define BA605FE46404037C_F6D9192BDC6EE12B_OFFSET UNITYSDK_OFFSET(0xD9A0D20)
#define BA605FE46404037C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD9A0B90)

inline static constexpr unsigned int BA605FE46404037C_TypeDefinitionIndex = 61098;

class BA605FE46404037C : public ::System::Object
{
public:
	static ::System::Random** StaticGet_AD2B30ED9C4C64A2()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(BA605FE46404037C_TypeDefinitionIndex)->GetStaticField(0x218C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BA605FE46404037C__CCTOR_OFFSET))();
	}

	static ::System::Void B63D5FB44597E672(::AEED61A5710EFCE7* FACD45542242DFC4)
	{
		return ((::System::Void(*)(::AEED61A5710EFCE7*))((::PBYTE)hIl2Cpp + BA605FE46404037C_B63D5FB44597E672_OFFSET))(FACD45542242DFC4);
	}

	static ::System::UInt32 F6D9192BDC6EE12B()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + BA605FE46404037C_F6D9192BDC6EE12B_OFFSET))();
	}
};
