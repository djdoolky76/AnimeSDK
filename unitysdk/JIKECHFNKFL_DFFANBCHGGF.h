#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
class NAEMPBOEKMN;
namespace System { class String; }

#define JIKECHFNKFL_DFFANBCHGGF_PNBMLBGEBCP_OFFSET UNITYSDK_OFFSET(0x17880AD0)
#define JIKECHFNKFL_DFFANBCHGGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17880AC0)

inline static constexpr unsigned int JIKECHFNKFL_DFFANBCHGGF_TypeDefinitionIndex = 57462;

class JIKECHFNKFL_DFFANBCHGGF : public ::System::Object
{
public:
	::System::String* OEPJBHGOAJN; // 0x10
	::System::String* LKNLLKFEEIP; // 0x18
	::NAEMPBOEKMN* HPMNCGCPENA; // 0x20
	::System::Single HNADDAHLIFJ; // 0x28
	::Foundation::Coroutine::CoroutineHandle HGFNENAGDNM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_DFFANBCHGGF__CTOR_OFFSET))(this);
	}

	::System::Void PNBMLBGEBCP(::JCDKDPFBJEG* ILMBBAJJKMH, ::System::Int32 EONMIAMEJOH)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKECHFNKFL_DFFANBCHGGF_PNBMLBGEBCP_OFFSET))(this, ILMBBAJJKMH, EONMIAMEJOH);
	}
};
