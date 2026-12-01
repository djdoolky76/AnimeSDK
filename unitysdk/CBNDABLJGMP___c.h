#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCCPBPMNGKF;
namespace System { template <typename T> class Action_1; }

#define CBNDABLJGMP___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x15E420E0)
#define CBNDABLJGMP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E42090)
#define CBNDABLJGMP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E420D0)

inline static constexpr unsigned int CBNDABLJGMP___c_TypeDefinitionIndex = 70098;

class CBNDABLJGMP___c : public ::System::Object
{
public:
	static ::System::Action_1<::NCCPBPMNGKF*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::NCCPBPMNGKF*>**)Il2CppClass::FromTypeDefinitionIndex(CBNDABLJGMP___c_TypeDefinitionIndex)->GetStaticField(0x43520);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CBNDABLJGMP___c_TypeDefinitionIndex)->GetStaticField(0x43528);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBNDABLJGMP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDABLJGMP___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::NCCPBPMNGKF* GMHPPAJEKPK)
	{
		return ((::System::Void(*)(::PVOID, ::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP___C_NJMDHEFLNJM_OFFSET))(this, GMHPPAJEKPK);
	}
};
