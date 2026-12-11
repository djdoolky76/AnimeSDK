#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KCP_PACKET_CHECKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD28E340)
#define KCP_PACKET_COPYTO_1_OFFSET UNITYSDK_OFFSET(0xD28E530)
#define KCP_PACKET_COPYTO_OFFSET UNITYSDK_OFFSET(0xD28E420)
#define KCP_PACKET_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD28E000)
#define KCP_PACKET_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD28E770)
#define KCP_PACKET_GET_NATIVEDATA_OFFSET UNITYSDK_OFFSET(0xD28E410)
#define KCP_PACKET_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD28E130)
#define KCP_PACKET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD28E2A0)
#define KCP_PACKET__CTOR_OFFSET UNITYSDK_OFFSET(0xD28E120)

namespace Kcp
{
	inline static constexpr unsigned int Packet_TypeDefinitionIndex = 17840;

	struct alignas(8) Packet
	{
		::PVOID _packet; // 0x10

		::System::Void _ctor(::PVOID B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + KCP_PACKET__CTOR_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCP_PACKET_DISPOSE_OFFSET))(this);
		}

		::System::Void Initialize(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int64 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int64))((::PBYTE)hIl2Cpp + KCP_PACKET_INITIALIZE_OFFSET))(this, AB86B43DFE29D347, A766843D968F3F74);
		}

		::System::Boolean IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCP_PACKET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void CheckInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCP_PACKET_CHECKINITIALIZED_OFFSET))(this);
		}

		::PVOID get_NativeData()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + KCP_PACKET_GET_NATIVEDATA_OFFSET))(this);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + KCP_PACKET_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Void CopyTo_1(::Il2CppArray<::System::Byte>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KCP_PACKET_COPYTO_1_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCP_PACKET_GET_LENGTH_OFFSET))(this);
		}
	};
}
