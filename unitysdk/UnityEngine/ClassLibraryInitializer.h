#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_CLASSLIBRARYINITIALIZER_INITASSEMBLYREDIRECTIONS_OFFSET UNITYSDK_OFFSET(0x1507F700)
#define UNITYENGINE_CLASSLIBRARYINITIALIZER_INITSTDERRWITHHANDLE_OFFSET UNITYSDK_OFFSET(0x1507F8B0)
#define UNITYENGINE_CLASSLIBRARYINITIALIZER_INIT_OFFSET UNITYSDK_OFFSET(0x1507F6F0)

namespace UnityEngine
{
	inline static constexpr unsigned int ClassLibraryInitializer_TypeDefinitionIndex = 52582;

	class ClassLibraryInitializer : public ::System::Object
	{
	public:
		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_CLASSLIBRARYINITIALIZER_INIT_OFFSET))();
		}

		static ::System::Void InitAssemblyRedirections()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_CLASSLIBRARYINITIALIZER_INITASSEMBLYREDIRECTIONS_OFFSET))();
		}

		static ::System::Void InitStdErrWithHandle(::System::IntPtr AF1736974ABDB737)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_CLASSLIBRARYINITIALIZER_INITSTDERRWITHHANDLE_OFFSET))(AF1736974ABDB737);
		}
	};
}
