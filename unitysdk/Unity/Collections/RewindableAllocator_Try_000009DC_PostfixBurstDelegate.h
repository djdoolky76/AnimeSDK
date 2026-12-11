#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

namespace System { class Object; }

#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_POSTFIXBURSTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B3F3D0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_POSTFIXBURSTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B3F360)

namespace Unity::Collections
{
	inline static constexpr unsigned int RewindableAllocator_Try_000009DC_PostfixBurstDelegate_TypeDefinitionIndex = 59458;

	class RewindableAllocator_Try_000009DC_PostfixBurstDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* param_0, ::System::IntPtr param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_POSTFIXBURSTDELEGATE__CTOR_OFFSET))(this, param_0, param_1);
		}

		::System::Int32 Invoke(::System::IntPtr E4A1E691C4AF0F81, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_POSTFIXBURSTDELEGATE_INVOKE_OFFSET))(this, E4A1E691C4AF0F81, F4CE6AF6A840A203);
		}
	};
}
