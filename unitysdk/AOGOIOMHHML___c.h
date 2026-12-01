#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEIOAJFPNGB;
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Events { class UnityAction; }

#define AOGOIOMHHML___C_ACMKNHBDDOG_OFFSET UNITYSDK_OFFSET(0x13A99C60)
#define AOGOIOMHHML___C_AHPFAEJKMHE_OFFSET UNITYSDK_OFFSET(0x13A99CF0)
#define AOGOIOMHHML___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A99C10)
#define AOGOIOMHHML___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A99C50)

inline static constexpr unsigned int AOGOIOMHHML___c_TypeDefinitionIndex = 54474;

class AOGOIOMHHML___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__17_2()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(AOGOIOMHHML___c_TypeDefinitionIndex)->GetStaticField(0x52C40);
	}
	static ::System::Comparison_1<::DEIOAJFPNGB*>** StaticGet___9__20_0()
	{
		return (::System::Comparison_1<::DEIOAJFPNGB*>**)Il2CppClass::FromTypeDefinitionIndex(AOGOIOMHHML___c_TypeDefinitionIndex)->GetStaticField(0x52C48);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AOGOIOMHHML___c_TypeDefinitionIndex)->GetStaticField(0x52C50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOGOIOMHHML___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGOIOMHHML___C__CTOR_OFFSET))(this);
	}

	::System::Void ACMKNHBDDOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGOIOMHHML___C_ACMKNHBDDOG_OFFSET))(this);
	}

	::System::Int32 AHPFAEJKMHE(::DEIOAJFPNGB* CLNKAKKJGIA, ::DEIOAJFPNGB* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::DEIOAJFPNGB*, ::DEIOAJFPNGB*))((::PBYTE)hIl2Cpp + AOGOIOMHHML___C_AHPFAEJKMHE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
