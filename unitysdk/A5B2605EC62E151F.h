#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A5B2605EC62E151F_F4AA89CAFF0F7699;
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }

#define A5B2605EC62E151F_B041D944C7BF80AE_OFFSET UNITYSDK_OFFSET(0x13CAFC70)
#define A5B2605EC62E151F_F4FFB2E6BCACF15A_OFFSET UNITYSDK_OFFSET(0x13CAFC60)
#define A5B2605EC62E151F_F67202485CD2726C_OFFSET UNITYSDK_OFFSET(0x13CAFAE0)

inline static constexpr unsigned int A5B2605EC62E151F_TypeDefinitionIndex = 61318;

class A5B2605EC62E151F : public ::System::Object
{
public:
	static ::A5B2605EC62E151F_F4AA89CAFF0F7699** StaticGet_F0F3E50F505781D6()
	{
		return (::A5B2605EC62E151F_F4AA89CAFF0F7699**)Il2CppClass::FromTypeDefinitionIndex(A5B2605EC62E151F_TypeDefinitionIndex)->GetStaticField(0xE9F0, 2);
	}

	static ::UnityEngine::Material* F67202485CD2726C(::System::String* AFC471006E651C96, ::UnityEngine::Object* FED6A76338D7ACB2)
	{
		return ((::UnityEngine::Material*(*)(::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + A5B2605EC62E151F_F67202485CD2726C_OFFSET))(AFC471006E651C96, FED6A76338D7ACB2);
	}

	static ::System::Void F4FFB2E6BCACF15A(::A5B2605EC62E151F_F4AA89CAFF0F7699* F879B04639AC9195)
	{
		return ((::System::Void(*)(::A5B2605EC62E151F_F4AA89CAFF0F7699*))((::PBYTE)hIl2Cpp + A5B2605EC62E151F_F4FFB2E6BCACF15A_OFFSET))(F879B04639AC9195);
	}

	static ::System::Void B041D944C7BF80AE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5B2605EC62E151F_B041D944C7BF80AE_OFFSET))();
	}
};
