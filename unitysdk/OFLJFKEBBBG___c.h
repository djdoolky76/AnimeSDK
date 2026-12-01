#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMECMBKBLBC;
namespace System { template <typename T> class Comparison_1; }

#define OFLJFKEBBBG___C_AJDOPAGODAF_OFFSET UNITYSDK_OFFSET(0x1E7B8EA0)
#define OFLJFKEBBBG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7B8E50)
#define OFLJFKEBBBG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B8E90)

inline static constexpr unsigned int OFLJFKEBBBG___c_TypeDefinitionIndex = 13858;

class OFLJFKEBBBG___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::GMECMBKBLBC*>** StaticGet___9__14_0()
	{
		return (::System::Comparison_1<::GMECMBKBLBC*>**)Il2CppClass::FromTypeDefinitionIndex(OFLJFKEBBBG___c_TypeDefinitionIndex)->GetStaticField(0x76F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OFLJFKEBBBG___c_TypeDefinitionIndex)->GetStaticField(0x76F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFLJFKEBBBG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLJFKEBBBG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AJDOPAGODAF(::GMECMBKBLBC* CKKOLIEIALB, ::GMECMBKBLBC* LNPAFGOFLDA)
	{
		return ((::System::Int32(*)(::PVOID, ::GMECMBKBLBC*, ::GMECMBKBLBC*))((::PBYTE)hIl2Cpp + OFLJFKEBBBG___C_AJDOPAGODAF_OFFSET))(this, CKKOLIEIALB, LNPAFGOFLDA);
	}
};
