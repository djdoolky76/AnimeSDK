#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/ValueTuple_2.h"

#define BCLACLJOGKA___C_BFBNIFPFBON_OFFSET UNITYSDK_OFFSET(0x13AA7DB0)
#define BCLACLJOGKA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AA7D60)
#define BCLACLJOGKA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA7DA0)

inline static constexpr unsigned int BCLACLJOGKA___c_TypeDefinitionIndex = 69414;

class BCLACLJOGKA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BCLACLJOGKA___c_TypeDefinitionIndex)->GetStaticField(0x54B60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCLACLJOGKA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLACLJOGKA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BFBNIFPFBON(::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32> PCFDCCAFEGO, ::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32> MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32>, ::System::ValueTuple_2<::Foundation::Unreal::FName, ::System::Int32>))((::PBYTE)hIl2Cpp + BCLACLJOGKA___C_BFBNIFPFBON_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
