#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_BINDINGS_SPANATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD350)

namespace UnityEngine::Bindings
{
	inline static constexpr unsigned int SpanAttribute_TypeDefinitionIndex = 61425;

	class SpanAttribute : public ::System::Attribute
	{
	public:
		::System::String* _SizeParameter_k__BackingField; // 0x10
		::System::Boolean _IsReadOnly_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* F2F153D07E8F0788, ::System::Boolean A8AB3F518A7986A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_SPANATTRIBUTE__CTOR_OFFSET))(this, F2F153D07E8F0788, A8AB3F518A7986A5);
		}
	};
}
