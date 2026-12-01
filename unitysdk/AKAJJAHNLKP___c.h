#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GKINDBHHEBM;
namespace System { template <typename T> class Action_1; }

#define AKAJJAHNLKP___C_FDKIJMLKJFK_OFFSET UNITYSDK_OFFSET(0x144CC920)
#define AKAJJAHNLKP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144CC8D0)
#define AKAJJAHNLKP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144CC910)

inline static constexpr unsigned int AKAJJAHNLKP___c_TypeDefinitionIndex = 65089;

class AKAJJAHNLKP___c : public ::System::Object
{
public:
	static ::System::Action_1<::GKINDBHHEBM*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::GKINDBHHEBM*>**)Il2CppClass::FromTypeDefinitionIndex(AKAJJAHNLKP___c_TypeDefinitionIndex)->GetStaticField(0x4ECB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AKAJJAHNLKP___c_TypeDefinitionIndex)->GetStaticField(0x4ECB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAJJAHNLKP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAJJAHNLKP___C__CTOR_OFFSET))(this);
	}

	::System::Void FDKIJMLKJFK(::GKINDBHHEBM* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::GKINDBHHEBM*))((::PBYTE)hIl2Cpp + AKAJJAHNLKP___C_FDKIJMLKJFK_OFFSET))(this, MDGNKOIMIDJ);
	}
};
