#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading { class CancellationCallbackInfo; }
namespace System::Threading { template <typename T> class SparselyPopulatedArrayFragment_1; }

#define SYSTEM_THREADING_CANCELLATIONCALLBACKCOREWORKARGUMENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x141EA1B0)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationCallbackCoreWorkArguments_TypeDefinitionIndex = 42122;

	struct alignas(8) CancellationCallbackCoreWorkArguments
	{
		::System::Threading::SparselyPopulatedArrayFragment_1<::System::Threading::CancellationCallbackInfo*>* _currArrayFragment; // 0x10
		::System::Int32 _currArrayIndex; // 0x18

		::System::Void _ctor(::System::Threading::SparselyPopulatedArrayFragment_1<::System::Threading::CancellationCallbackInfo*>* EA99AF02DD6B2A21, ::System::Int32 F016EC93838CA47C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SparselyPopulatedArrayFragment_1<::System::Threading::CancellationCallbackInfo*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONCALLBACKCOREWORKARGUMENTS__CTOR_OFFSET))(this, EA99AF02DD6B2A21, F016EC93838CA47C);
		}
	};
}
