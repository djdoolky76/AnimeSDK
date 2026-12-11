#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32::SafeHandles
{
	inline static constexpr unsigned int SafeHandleCache_1_TypeDefinitionIndex = 42184;

	template <typename T>
	class SafeHandleCache_1 : public ::System::Object
	{
	public:
		static T* StaticGet_s_invalidHandle()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(SafeHandleCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
