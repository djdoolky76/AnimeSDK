#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
class NAEMPBOEKMN;
namespace System { class Action; }
namespace System { class String; }

#define JIKECHFNKFL_BIBLBEBJPOD_IEBOCMOIFIO_OFFSET UNITYSDK_OFFSET(0x18284040)
#define JIKECHFNKFL_BIBLBEBJPOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18284030)

inline static constexpr unsigned int JIKECHFNKFL_BIBLBEBJPOD_TypeDefinitionIndex = 57403;

class JIKECHFNKFL_BIBLBEBJPOD : public ::System::Object
{
public:
	::System::Action* AELILLLADJF; // 0x10
	::System::String* LKNLLKFEEIP; // 0x18
	::NAEMPBOEKMN* HPMNCGCPENA; // 0x20
	::System::Action* EFBPPCOHMEJ; // 0x28
	::System::String* OEPJBHGOAJN; // 0x30
	::Foundation::Coroutine::CoroutineHandle HGFNENAGDNM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BIBLBEBJPOD__CTOR_OFFSET))(this);
	}

	::System::Void IEBOCMOIFIO(::JCDKDPFBJEG* ILMBBAJJKMH, ::System::Boolean OEENDHLJODF)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BIBLBEBJPOD_IEBOCMOIFIO_OFFSET))(this, ILMBBAJJKMH, OEENDHLJODF);
	}
};
