#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/CharSet.h"
#include "unitysdk/System/Runtime/InteropServices/LayoutKind.h"
#include "unitysdk/System/Attribute.h"

namespace System { class RuntimeType; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1418D650)
#define SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1418D5D0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1418D630)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int StructLayoutAttribute_TypeDefinitionIndex = 41942;

	class StructLayoutAttribute : public ::System::Attribute
	{
	public:
		::System::Runtime::InteropServices::CharSet CharSet; // 0x10
		::System::Int32 Pack; // 0x14
		::System::Runtime::InteropServices::LayoutKind _val; // 0x18
		::System::Int32 Size; // 0x1C

		::System::Void _ctor(::System::Runtime::InteropServices::LayoutKind A915A5BDADBAE92A, ::System::Int32 E510F1CA3121ACF1, ::System::Int32 F0C4195D45FF4AC5, ::System::Runtime::InteropServices::CharSet A60049F315CEC541)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::InteropServices::LayoutKind, ::System::Int32, ::System::Int32, ::System::Runtime::InteropServices::CharSet))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE__CTOR_OFFSET))(this, A915A5BDADBAE92A, E510F1CA3121ACF1, F0C4195D45FF4AC5, A60049F315CEC541);
		}

		static ::System::Boolean IsDefined(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_ISDEFINED_OFFSET))(F001312809ED3B48);
		}

		static ::System::Runtime::InteropServices::StructLayoutAttribute* GetCustomAttribute(::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Runtime::InteropServices::StructLayoutAttribute*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET))(F001312809ED3B48);
		}
	};
}
