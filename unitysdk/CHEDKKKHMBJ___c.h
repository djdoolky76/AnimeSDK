#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDAJIJIPMLM;
namespace System { template <typename T> class Action_1; }

#define CHEDKKKHMBJ___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x12C2A920)
#define CHEDKKKHMBJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12C2A8D0)
#define CHEDKKKHMBJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12C2A910)

inline static constexpr unsigned int CHEDKKKHMBJ___c_TypeDefinitionIndex = 75793;

class CHEDKKKHMBJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::CDAJIJIPMLM*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::CDAJIJIPMLM*>**)Il2CppClass::FromTypeDefinitionIndex(CHEDKKKHMBJ___c_TypeDefinitionIndex)->GetStaticField(0x3D670);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CHEDKKKHMBJ___c_TypeDefinitionIndex)->GetStaticField(0x3D678);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHEDKKKHMBJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDKKKHMBJ___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::CDAJIJIPMLM* INFNGFPHHHH)
	{
		return ((::System::Void(*)(::PVOID, ::CDAJIJIPMLM*))((::PBYTE)hIl2Cpp + CHEDKKKHMBJ___C_NJMDHEFLNJM_OFFSET))(this, INFNGFPHHHH);
	}
};
