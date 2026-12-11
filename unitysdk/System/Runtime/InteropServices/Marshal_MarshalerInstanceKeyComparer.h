#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_MARSHALERINSTANCEKEYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x141BBC90)
#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_MARSHALERINSTANCEKEYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x141BBCF0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_MARSHALERINSTANCEKEYCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x141BBD30)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int Marshal_MarshalerInstanceKeyComparer_TypeDefinitionIndex = 42019;

	class Marshal_MarshalerInstanceKeyComparer : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_MARSHALERINSTANCEKEYCOMPARER__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::ValueTuple_2<::System::Type*, ::System::String*> AFCA99D64D1661F2, ::System::ValueTuple_2<::System::Type*, ::System::String*> F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::Type*, ::System::String*>, ::System::ValueTuple_2<::System::Type*, ::System::String*>))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_MARSHALERINSTANCEKEYCOMPARER_EQUALS_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::Int32 GetHashCode(::System::ValueTuple_2<::System::Type*, ::System::String*> A4976DFCF4542F84)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Type*, ::System::String*>))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL_MARSHALERINSTANCEKEYCOMPARER_GETHASHCODE_OFFSET))(this, A4976DFCF4542F84);
		}
	};
}
