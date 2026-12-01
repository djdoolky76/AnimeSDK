#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NGHEILFBPCH_OKDPJBEGKKB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x744F90)
#define NGHEILFBPCH_OKDPJBEGKKB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8590)

inline static constexpr unsigned int NGHEILFBPCH_OKDPJBEGKKB_TypeDefinitionIndex = 47771;

struct alignas(8) NGHEILFBPCH_OKDPJBEGKKB
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::System::Action_1<::System::String*>* FLDMPLANMNE; // 0x28
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OKDPJBEGKKB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OKDPJBEGKKB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
