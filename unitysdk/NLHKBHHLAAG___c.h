#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKADCMFCCGM;
namespace System { template <typename T> class Action_1; }

#define NLHKBHHLAAG___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0xF089360)
#define NLHKBHHLAAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xF089310)
#define NLHKBHHLAAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xF089350)

inline static constexpr unsigned int NLHKBHHLAAG___c_TypeDefinitionIndex = 39171;

class NLHKBHHLAAG___c : public ::System::Object
{
public:
	static ::System::Action_1<::MKADCMFCCGM*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::MKADCMFCCGM*>**)Il2CppClass::FromTypeDefinitionIndex(NLHKBHHLAAG___c_TypeDefinitionIndex)->GetStaticField(0x380A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NLHKBHHLAAG___c_TypeDefinitionIndex)->GetStaticField(0x380A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLHKBHHLAAG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHKBHHLAAG___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::MKADCMFCCGM* KCLEFHPLPFO)
	{
		return ((::System::Void(*)(::PVOID, ::MKADCMFCCGM*))((::PBYTE)hIl2Cpp + NLHKBHHLAAG___C_ELBHDGEALOG_OFFSET))(this, KCLEFHPLPFO);
	}
};
