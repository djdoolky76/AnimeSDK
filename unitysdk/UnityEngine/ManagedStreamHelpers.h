#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class Stream; }

#define UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMLENGTH_OFFSET UNITYSDK_OFFSET(0x150632F0)
#define UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMREAD_OFFSET UNITYSDK_OFFSET(0x15063070)
#define UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMSEEK_OFFSET UNITYSDK_OFFSET(0x15063250)
#define UNITYENGINE_MANAGEDSTREAMHELPERS_VALIDATELOADFROMSTREAM_OFFSET UNITYSDK_OFFSET(0x15063120)

namespace UnityEngine
{
	inline static constexpr unsigned int ManagedStreamHelpers_TypeDefinitionIndex = 52298;

	class ManagedStreamHelpers : public ::System::Object
	{
	public:
		static ::System::Void ManagedStreamRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::IO::Stream* EB30153A0677D6FC, ::System::IntPtr F3C6A6EC735691D6)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::Stream*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMREAD_OFFSET))(BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, EB30153A0677D6FC, F3C6A6EC735691D6);
		}

		static ::System::Void ManagedStreamSeek(::System::Int64 A9B543FB0CE9D405, ::System::UInt32 A1E9FC52BB90CAF8, ::System::IO::Stream* EB30153A0677D6FC, ::System::IntPtr F3C6A6EC735691D6)
		{
			return ((::System::Void(*)(::System::Int64, ::System::UInt32, ::System::IO::Stream*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMSEEK_OFFSET))(A9B543FB0CE9D405, A1E9FC52BB90CAF8, EB30153A0677D6FC, F3C6A6EC735691D6);
		}

		static ::System::Void ValidateLoadFromStream(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + UNITYENGINE_MANAGEDSTREAMHELPERS_VALIDATELOADFROMSTREAM_OFFSET))(EB30153A0677D6FC);
		}

		static ::System::Void ManagedStreamLength(::System::IO::Stream* EB30153A0677D6FC, ::System::IntPtr F3C6A6EC735691D6)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMLENGTH_OFFSET))(EB30153A0677D6FC, F3C6A6EC735691D6);
		}
	};
}
