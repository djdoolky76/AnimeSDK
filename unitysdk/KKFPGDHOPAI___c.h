#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POPAFMLELHN;
namespace System { template <typename T> class Comparison_1; }

#define KKFPGDHOPAI___C_GKNPGNOPHJJ_OFFSET UNITYSDK_OFFSET(0x16B97560)
#define KKFPGDHOPAI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B97510)
#define KKFPGDHOPAI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16B97550)

inline static constexpr unsigned int KKFPGDHOPAI___c_TypeDefinitionIndex = 86033;

class KKFPGDHOPAI___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::POPAFMLELHN*>** StaticGet___9__11_0()
	{
		return (::System::Comparison_1<::POPAFMLELHN*>**)Il2CppClass::FromTypeDefinitionIndex(KKFPGDHOPAI___c_TypeDefinitionIndex)->GetStaticField(0x3B170);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KKFPGDHOPAI___c_TypeDefinitionIndex)->GetStaticField(0x3B178);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKFPGDHOPAI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPGDHOPAI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 GKNPGNOPHJJ(::POPAFMLELHN* HFAIOONFDOI, ::POPAFMLELHN* OCFFNINIBGP)
	{
		return ((::System::Int32(*)(::PVOID, ::POPAFMLELHN*, ::POPAFMLELHN*))((::PBYTE)hIl2Cpp + KKFPGDHOPAI___C_GKNPGNOPHJJ_OFFSET))(this, HFAIOONFDOI, OCFFNINIBGP);
	}
};
