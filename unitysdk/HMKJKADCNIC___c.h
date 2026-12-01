#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

#define HMKJKADCNIC___C_AHNLANLJGJE_OFFSET UNITYSDK_OFFSET(0x18A10D60)
#define HMKJKADCNIC___C_MGLBMOJBKOG_OFFSET UNITYSDK_OFFSET(0x18A10D70)
#define HMKJKADCNIC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A10D10)
#define HMKJKADCNIC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18A10D50)

inline static constexpr unsigned int HMKJKADCNIC___c_TypeDefinitionIndex = 60301;

class HMKJKADCNIC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HMKJKADCNIC___c_TypeDefinitionIndex)->GetStaticField(0x41300);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__18_17()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HMKJKADCNIC___c_TypeDefinitionIndex)->GetStaticField(0x41308);
	}
	static ::UnityEngine::Events::UnityAction_1<::System::Int32>** StaticGet___9__29_0()
	{
		return (::UnityEngine::Events::UnityAction_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HMKJKADCNIC___c_TypeDefinitionIndex)->GetStaticField(0x41310);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMKJKADCNIC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC___C__CTOR_OFFSET))(this);
	}

	::System::Void AHNLANLJGJE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMKJKADCNIC___C_AHNLANLJGJE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* MGLBMOJBKOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC___C_MGLBMOJBKOG_OFFSET))(this);
	}
};
