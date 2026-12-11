#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::CompilerServices { class CallSiteBinder; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITE_GET_BINDER_OFFSET UNITYSDK_OFFSET(0x145D6B60)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITE__CTOR_OFFSET UNITYSDK_OFFSET(0x145D6B70)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int CallSite_TypeDefinitionIndex = 55224;

	class CallSite : public ::System::Object
	{
	public:
		::System::Runtime::CompilerServices::CallSiteBinder* _binder; // 0x10
		::System::Boolean _match; // 0x18

		::System::Void _ctor(::System::Runtime::CompilerServices::CallSiteBinder* F1A182D74335DC43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::CallSiteBinder*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITE__CTOR_OFFSET))(this, F1A182D74335DC43);
		}

		::System::Runtime::CompilerServices::CallSiteBinder* get_Binder()
		{
			return ((::System::Runtime::CompilerServices::CallSiteBinder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITE_GET_BINDER_OFFSET))(this);
		}
	};
}
