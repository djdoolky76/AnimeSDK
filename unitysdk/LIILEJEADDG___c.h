#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define LIILEJEADDG___C_JIIECFGAAFP_OFFSET UNITYSDK_OFFSET(0x14DBDC90)
#define LIILEJEADDG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBDC40)
#define LIILEJEADDG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBDC80)

inline static constexpr unsigned int LIILEJEADDG___c_TypeDefinitionIndex = 94280;

class LIILEJEADDG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LIILEJEADDG___c_TypeDefinitionIndex)->GetStaticField(0x417F0);
	}
	static ::System::Func_2<::EHKAKHCIPKA*, ::System::Boolean>** StaticGet___9__17_0()
	{
		return (::System::Func_2<::EHKAKHCIPKA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LIILEJEADDG___c_TypeDefinitionIndex)->GetStaticField(0x417F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIILEJEADDG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIILEJEADDG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JIIECFGAAFP(::EHKAKHCIPKA* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + LIILEJEADDG___C_JIIECFGAAFP_OFFSET))(this, PCFDCCAFEGO);
	}
};
