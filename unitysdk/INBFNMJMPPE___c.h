#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBPDGBJMFPA;
class NDGKFCGBNCC;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define INBFNMJMPPE___C_AIIPKFAJBJF_OFFSET UNITYSDK_OFFSET(0x169BDEB0)
#define INBFNMJMPPE___C_EAKHJNIOHPO_OFFSET UNITYSDK_OFFSET(0x169BDF00)
#define INBFNMJMPPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169BDE60)
#define INBFNMJMPPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x169BDEA0)

inline static constexpr unsigned int INBFNMJMPPE___c_TypeDefinitionIndex = 46128;

class INBFNMJMPPE___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::NDGKFCGBNCC*>** StaticGet___9__15_0()
	{
		return (::System::Comparison_1<::NDGKFCGBNCC*>**)Il2CppClass::FromTypeDefinitionIndex(INBFNMJMPPE___c_TypeDefinitionIndex)->GetStaticField(0x51E20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INBFNMJMPPE___c_TypeDefinitionIndex)->GetStaticField(0x51E28);
	}
	static ::System::Action_1<::FBPDGBJMFPA*>** StaticGet___9__21_0()
	{
		return (::System::Action_1<::FBPDGBJMFPA*>**)Il2CppClass::FromTypeDefinitionIndex(INBFNMJMPPE___c_TypeDefinitionIndex)->GetStaticField(0x51E30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INBFNMJMPPE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBFNMJMPPE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AIIPKFAJBJF(::NDGKFCGBNCC* PCFDCCAFEGO, ::NDGKFCGBNCC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NDGKFCGBNCC*, ::NDGKFCGBNCC*))((::PBYTE)hIl2Cpp + INBFNMJMPPE___C_AIIPKFAJBJF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void EAKHJNIOHPO(::FBPDGBJMFPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FBPDGBJMFPA*))((::PBYTE)hIl2Cpp + INBFNMJMPPE___C_EAKHJNIOHPO_OFFSET))(this, KGJJFADDCOI);
	}
};
