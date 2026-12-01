#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOFLNJKGMF;
namespace System { template <typename T> class Action_1; }

#define LHKOJBHKIFD___C_CMKHKHOMFBF_OFFSET UNITYSDK_OFFSET(0x15D8B240)
#define LHKOJBHKIFD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D8B1F0)
#define LHKOJBHKIFD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15D8B230)

inline static constexpr unsigned int LHKOJBHKIFD___c_TypeDefinitionIndex = 65601;

class LHKOJBHKIFD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LHKOJBHKIFD___c_TypeDefinitionIndex)->GetStaticField(0x49130);
	}
	static ::System::Action_1<::INOFLNJKGMF*>** StaticGet___9__17_0()
	{
		return (::System::Action_1<::INOFLNJKGMF*>**)Il2CppClass::FromTypeDefinitionIndex(LHKOJBHKIFD___c_TypeDefinitionIndex)->GetStaticField(0x49138);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHKOJBHKIFD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKOJBHKIFD___C__CTOR_OFFSET))(this);
	}

	::System::Void CMKHKHOMFBF(::INOFLNJKGMF* KLCJLNJNEJM)
	{
		return ((::System::Void(*)(::PVOID, ::INOFLNJKGMF*))((::PBYTE)hIl2Cpp + LHKOJBHKIFD___C_CMKHKHOMFBF_OFFSET))(this, KLCJLNJNEJM);
	}
};
