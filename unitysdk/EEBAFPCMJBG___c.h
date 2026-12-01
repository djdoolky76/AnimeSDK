#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MADHHOKMADC;
namespace System { template <typename T> class Action_1; }

#define EEBAFPCMJBG___C_NFPDHHDCGJH_OFFSET UNITYSDK_OFFSET(0x14676100)
#define EEBAFPCMJBG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146760B0)
#define EEBAFPCMJBG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146760F0)

inline static constexpr unsigned int EEBAFPCMJBG___c_TypeDefinitionIndex = 85322;

class EEBAFPCMJBG___c : public ::System::Object
{
public:
	static ::System::Action_1<::MADHHOKMADC*>** StaticGet___9__9_0()
	{
		return (::System::Action_1<::MADHHOKMADC*>**)Il2CppClass::FromTypeDefinitionIndex(EEBAFPCMJBG___c_TypeDefinitionIndex)->GetStaticField(0x332F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEBAFPCMJBG___c_TypeDefinitionIndex)->GetStaticField(0x332F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEBAFPCMJBG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBAFPCMJBG___C__CTOR_OFFSET))(this);
	}

	::System::Void NFPDHHDCGJH(::MADHHOKMADC* MAJLLCNMNLF)
	{
		return ((::System::Void(*)(::PVOID, ::MADHHOKMADC*))((::PBYTE)hIl2Cpp + EEBAFPCMJBG___C_NFPDHHDCGJH_OFFSET))(this, MAJLLCNMNLF);
	}
};
