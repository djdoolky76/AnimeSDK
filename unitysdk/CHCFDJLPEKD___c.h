#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEAIGMHOHFH;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CHCFDJLPEKD___C_DMGHMJLCHPP_OFFSET UNITYSDK_OFFSET(0x14258640)
#define CHCFDJLPEKD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142585F0)
#define CHCFDJLPEKD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14258630)

inline static constexpr unsigned int CHCFDJLPEKD___c_TypeDefinitionIndex = 97054;

class CHCFDJLPEKD___c : public ::System::Object
{
public:
	static ::System::Func_2<::IEAIGMHOHFH*, ::System::String*>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::IEAIGMHOHFH*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CHCFDJLPEKD___c_TypeDefinitionIndex)->GetStaticField(0x40980);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CHCFDJLPEKD___c_TypeDefinitionIndex)->GetStaticField(0x40988);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHCFDJLPEKD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCFDJLPEKD___C__CTOR_OFFSET))(this);
	}

	::System::String* DMGHMJLCHPP(::IEAIGMHOHFH* IKKBEPKLJDD)
	{
		return ((::System::String*(*)(::PVOID, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + CHCFDJLPEKD___C_DMGHMJLCHPP_OFFSET))(this, IKKBEPKLJDD);
	}
};
