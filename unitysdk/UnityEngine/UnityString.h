#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_UNITYSTRING_FORMAT_OFFSET UNITYSDK_OFFSET(0x150DD540)

namespace UnityEngine
{
	inline static constexpr unsigned int UnityString_TypeDefinitionIndex = 61432;

	class UnityString : public ::System::Object
	{
	public:
		static ::System::String* Format(::System::String* B7B44AD41048B76D, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UNITYSTRING_FORMAT_OFFSET))(B7B44AD41048B76D, B16B01AD73B7A9C7);
		}
	};
}
