#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define UNITYENGINE_MISSINGREFERENCEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1506B950)
#define UNITYENGINE_MISSINGREFERENCEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1506E260)
#define UNITYENGINE_MISSINGREFERENCEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1506E210)

namespace UnityEngine
{
	inline static constexpr unsigned int MissingReferenceException_TypeDefinitionIndex = 52399;

	class MissingReferenceException : public ::System::Exception
	{
	public:
		::System::String* unityStackTrace; // 0x90

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + UNITYENGINE_MISSINGREFERENCEEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MISSINGREFERENCEEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MISSINGREFERENCEEXCEPTION__CTOR_2_OFFSET))(this);
		}
	};
}
