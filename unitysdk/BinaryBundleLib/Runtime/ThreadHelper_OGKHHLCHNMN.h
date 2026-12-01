#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_OGKHHLCHNMN_EFIOPADHLKP_OFFSET UNITYSDK_OFFSET(0x1FC7AF40)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_OGKHHLCHNMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7AD80)

namespace BinaryBundleLib::Runtime
{
	inline static constexpr unsigned int ThreadHelper_OGKHHLCHNMN_TypeDefinitionIndex = 34983;

	class ThreadHelper_OGKHHLCHNMN : public ::System::Object
	{
	public:
		::System::Action* PCFDCCAFEGO; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_OGKHHLCHNMN__CTOR_OFFSET))(this);
		}

		::System::Void EFIOPADHLKP(::System::Object* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_OGKHHLCHNMN_EFIOPADHLKP_OFFSET))(this, OOFOCBNMLHG);
		}
	};
}
