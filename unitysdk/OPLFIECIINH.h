#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/JODFNMBBGHB.h"
#include "unitysdk/System/Object.h"

#define OPLFIECIINH__CTOR_OFFSET UNITYSDK_OFFSET(0x116D2750)

inline static constexpr unsigned int OPLFIECIINH_TypeDefinitionIndex = 85333;

class OPLFIECIINH : public ::System::Object
{
public:
	// static const ::System::Int32 HCPMPKKBHBK = 0xC4E4; // 0x0
	// static const ::System::Int32 LMEIFKANOFD = 0xC4E6; // 0x0
	::JODFNMBBGHB GAOHCLOJCEP; // 0x10
	::System::Int32 HFJEIPOHDBL; // 0x20
	::System::Boolean DHFEDGBMLPC; // 0x24
	::System::Boolean LCGKMCFDKHM; // 0x25
	::System::Byte _padding0[0x2];
	::System::Int32 GGOFAFDEOAF; // 0x28
	::System::Single KFOEJAMBILM; // 0x2C
	::Foundation::Coroutine::CoroutineHandle OHOOJKNJIDB; // 0x30
	::System::Int32 LEIGLCJELKK; // 0x34
	::System::Single PLHBIKDHABD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLFIECIINH__CTOR_OFFSET))(this);
	}
};
