#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMNGPHPIHPJ;
namespace System { template <typename T> class Action_1; }

#define KEJFFKALOJF___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x17E61EA0)
#define KEJFFKALOJF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E61E50)
#define KEJFFKALOJF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17E61E90)

inline static constexpr unsigned int KEJFFKALOJF___c_TypeDefinitionIndex = 58917;

class KEJFFKALOJF___c : public ::System::Object
{
public:
	static ::System::Action_1<::OMNGPHPIHPJ*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::OMNGPHPIHPJ*>**)Il2CppClass::FromTypeDefinitionIndex(KEJFFKALOJF___c_TypeDefinitionIndex)->GetStaticField(0x34AE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KEJFFKALOJF___c_TypeDefinitionIndex)->GetStaticField(0x34AE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KEJFFKALOJF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJFFKALOJF___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::OMNGPHPIHPJ* NOLKEAOHLPP)
	{
		return ((::System::Void(*)(::PVOID, ::OMNGPHPIHPJ*))((::PBYTE)hIl2Cpp + KEJFFKALOJF___C_MELIKCBIKPF_OFFSET))(this, NOLKEAOHLPP);
	}
};
