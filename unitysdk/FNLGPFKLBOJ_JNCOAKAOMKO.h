#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class NeoGoldenMechaModuleContext; }

#define FNLGPFKLBOJ_JNCOAKAOMKO_HCHBCBHONFA_OFFSET UNITYSDK_OFFSET(0x1604FB40)
#define FNLGPFKLBOJ_JNCOAKAOMKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1604FB30)

inline static constexpr unsigned int FNLGPFKLBOJ_JNCOAKAOMKO_TypeDefinitionIndex = 51083;

class FNLGPFKLBOJ_JNCOAKAOMKO : public ::System::Object
{
public:
	::MoleMole::NeoGoldenMechaModuleContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGPFKLBOJ_JNCOAKAOMKO__CTOR_OFFSET))(this);
	}

	::System::Void HCHBCBHONFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGPFKLBOJ_JNCOAKAOMKO_HCHBCBHONFA_OFFSET))(this);
	}
};
