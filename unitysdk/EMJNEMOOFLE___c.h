#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define EMJNEMOOFLE___C_PPKNIMHOGCB_OFFSET UNITYSDK_OFFSET(0x12F2F9E0)
#define EMJNEMOOFLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F2F990)
#define EMJNEMOOFLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2F9D0)

inline static constexpr unsigned int EMJNEMOOFLE___c_TypeDefinitionIndex = 75687;

class EMJNEMOOFLE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EMJNEMOOFLE___c_TypeDefinitionIndex)->GetStaticField(0x43A70);
	}
	static ::System::Action_1<::System::Int32>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EMJNEMOOFLE___c_TypeDefinitionIndex)->GetStaticField(0x43A78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMJNEMOOFLE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNEMOOFLE___C__CTOR_OFFSET))(this);
	}

	::System::Void PPKNIMHOGCB(::System::Int32 HNCIKDCGGDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJNEMOOFLE___C_PPKNIMHOGCB_OFFSET))(this, HNCIKDCGGDI);
	}
};
