#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }

#define UNITYENGINE_NOALLOCHELPERS_EXTRACTARRAYFROMLIST_OFFSET UNITYSDK_OFFSET(0x15037AB0)
#define UNITYENGINE_NOALLOCHELPERS_INTERNAL_RESIZELIST_OFFSET UNITYSDK_OFFSET(0x15037AC0)
#define UNITYENGINE_NOALLOCHELPERS_SAFELENGTH_OFFSET UNITYSDK_OFFSET(0x15037AD0)

namespace UnityEngine
{
	inline static constexpr unsigned int NoAllocHelpers_TypeDefinitionIndex = 52038;

	class NoAllocHelpers : public ::System::Object
	{
	public:
		static ::System::Array* ExtractArrayFromList(::System::Object* E35136D3F9C59332)
		{
			return ((::System::Array*(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_NOALLOCHELPERS_EXTRACTARRAYFROMLIST_OFFSET))(E35136D3F9C59332);
		}

		static ::System::Void Internal_ResizeList(::System::Object* E35136D3F9C59332, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NOALLOCHELPERS_INTERNAL_RESIZELIST_OFFSET))(E35136D3F9C59332, F0C4195D45FF4AC5);
		}

		static ::System::Int32 SafeLength(::System::Array* A9379432D16BBB8D)
		{
			return ((::System::Int32(*)(::System::Array*))((::PBYTE)hIl2Cpp + UNITYENGINE_NOALLOCHELPERS_SAFELENGTH_OFFSET))(A9379432D16BBB8D);
		}
	};
}
