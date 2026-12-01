#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAEACDDNNBB;
namespace System { template <typename T> class Comparison_1; }

#define AMIMHIIFDEB___C_OCNLHFFJHKF_OFFSET UNITYSDK_OFFSET(0x1D12A1E0)
#define AMIMHIIFDEB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D12A190)
#define AMIMHIIFDEB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A1D0)

inline static constexpr unsigned int AMIMHIIFDEB___c_TypeDefinitionIndex = 68540;

class AMIMHIIFDEB___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::CAEACDDNNBB*>** StaticGet___9__6_0()
	{
		return (::System::Comparison_1<::CAEACDDNNBB*>**)Il2CppClass::FromTypeDefinitionIndex(AMIMHIIFDEB___c_TypeDefinitionIndex)->GetStaticField(0x43210);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AMIMHIIFDEB___c_TypeDefinitionIndex)->GetStaticField(0x43218);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMIMHIIFDEB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIMHIIFDEB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OCNLHFFJHKF(::CAEACDDNNBB* PCFDCCAFEGO, ::CAEACDDNNBB* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::CAEACDDNNBB*, ::CAEACDDNNBB*))((::PBYTE)hIl2Cpp + AMIMHIIFDEB___C_OCNLHFFJHKF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
