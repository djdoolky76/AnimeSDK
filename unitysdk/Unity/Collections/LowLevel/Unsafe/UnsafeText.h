#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UntypedUnsafeList.h"
#include "unitysdk/Unity/Collections/NativeArrayOptions.h"

namespace System { class String; }

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B3BD50)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_FREE_OFFSET UNITYSDK_OFFSET(0x14B3BE00)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GETUNSAFEPTR_OFFSET UNITYSDK_OFFSET(0x14B3BDC0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x14B3BF40)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0x14B3BDF0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14B3BF50)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B3BDD0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_TRYRESIZE_OFFSET UNITYSDK_OFFSET(0x14B3BCA0)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeText_TypeDefinitionIndex = 59417;

	struct alignas(4) UnsafeText
	{
		::Unity::Collections::LowLevel::Unsafe::UntypedUnsafeList m_UntypedListData; // 0x10

		::System::Boolean TryResize(::System::Int32 F18FCC94712DFBFE, ::Unity::Collections::NativeArrayOptions F52C45E62E68997A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Unity::Collections::NativeArrayOptions))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_TRYRESIZE_OFFSET))(this, F18FCC94712DFBFE, F52C45E62E68997A);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_DISPOSE_OFFSET))(this);
		}

		::PVOID GetUnsafePtr()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GETUNSAFEPTR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GET_ISCREATED_OFFSET))(this);
		}

		static ::System::Void Free(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_FREE_OFFSET))(AB86B43DFE29D347);
		}

		::System::Int32 get_Capacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GET_CAPACITY_OFFSET))(this);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXT_GET_LENGTH_OFFSET))(this);
		}
	};
}
