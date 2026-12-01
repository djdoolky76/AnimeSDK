#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GGBDAFFHODJ;
namespace System { template <typename T> class Action_1; }

#define NKJHMJGHCHK___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x14EC4A60)
#define NKJHMJGHCHK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EC4A10)
#define NKJHMJGHCHK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC4A50)

inline static constexpr unsigned int NKJHMJGHCHK___c_TypeDefinitionIndex = 72626;

class NKJHMJGHCHK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NKJHMJGHCHK___c_TypeDefinitionIndex)->GetStaticField(0x4C280);
	}
	static ::System::Action_1<::GGBDAFFHODJ*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::GGBDAFFHODJ*>**)Il2CppClass::FromTypeDefinitionIndex(NKJHMJGHCHK___c_TypeDefinitionIndex)->GetStaticField(0x4C288);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKJHMJGHCHK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJHMJGHCHK___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::GGBDAFFHODJ* BHKEDOLEGFM)
	{
		return ((::System::Void(*)(::PVOID, ::GGBDAFFHODJ*))((::PBYTE)hIl2Cpp + NKJHMJGHCHK___C_MELIKCBIKPF_OFFSET))(this, BHKEDOLEGFM);
	}
};
