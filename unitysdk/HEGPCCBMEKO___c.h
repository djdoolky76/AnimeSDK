#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class LJJOGGAINIE;

#define HEGPCCBMEKO___C_CFJANHGNKCF_OFFSET UNITYSDK_OFFSET(0x175618B0)
#define HEGPCCBMEKO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17561860)
#define HEGPCCBMEKO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x175618A0)

inline static constexpr unsigned int HEGPCCBMEKO___c_TypeDefinitionIndex = 48060;

class HEGPCCBMEKO___c : public ::System::Object
{
public:
	static ::LJJOGGAINIE** StaticGet___9__52_15()
	{
		return (::LJJOGGAINIE**)Il2CppClass::FromTypeDefinitionIndex(HEGPCCBMEKO___c_TypeDefinitionIndex)->GetStaticField(0x4DB20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEGPCCBMEKO___c_TypeDefinitionIndex)->GetStaticField(0x4DB28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEGPCCBMEKO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGPCCBMEKO___C__CTOR_OFFSET))(this);
	}

	::System::Void CFJANHGNKCF(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + HEGPCCBMEKO___C_CFJANHGNKCF_OFFSET))(this, JKPKOLGAMFD);
	}
};
