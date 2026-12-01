#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define GJJMNIBBAKG___C_HGEOIMLEMHC_OFFSET UNITYSDK_OFFSET(0x13A11CA0)
#define GJJMNIBBAKG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A11C50)
#define GJJMNIBBAKG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A11C90)

inline static constexpr unsigned int GJJMNIBBAKG___c_TypeDefinitionIndex = 83512;

class GJJMNIBBAKG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GJJMNIBBAKG___c_TypeDefinitionIndex)->GetStaticField(0x41080);
	}
	static ::System::Func_2<::FLIAIFKGEGI*, ::System::Boolean>** StaticGet___9__6_1()
	{
		return (::System::Func_2<::FLIAIFKGEGI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GJJMNIBBAKG___c_TypeDefinitionIndex)->GetStaticField(0x41088);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJJMNIBBAKG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJMNIBBAKG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean HGEOIMLEMHC(::FLIAIFKGEGI* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + GJJMNIBBAKG___C_HGEOIMLEMHC_OFFSET))(this, GOPGFMPGLAA);
	}
};
