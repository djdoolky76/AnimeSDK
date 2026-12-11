#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/SecurityTunnel_PacketCommand.h"
#include "unitysdk/MiHoYo/SDK/SecurityTunnel_PacketFlag.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::IO { class MemoryStream; }

#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GETBYTES_OFFSET UNITYSDK_OFFSET(0x8464FA0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_FIXEDLENGTH_OFFSET UNITYSDK_OFFSET(0x8464C70)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x8464C80)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_WANTSGENERATEDID_OFFSET UNITYSDK_OFFSET(0x8464CA0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8465380)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8464EF0)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x8464F10)
#define MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER__CTOR_OFFSET UNITYSDK_OFFSET(0x8464CF0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_PacketHeader_TypeDefinitionIndex = 46466;

	struct alignas(8) SecurityTunnel_PacketHeader
	{
		::System::UInt64 ID; // 0x10
		::MiHoYo::SDK::SecurityTunnel_PacketFlag Flag; // 0x18
		::MiHoYo::SDK::SecurityTunnel_PacketCommand Command; // 0x1C
		::Il2CppArray<::System::Byte>* Extra; // 0x20

		::System::Void _ctor(::System::IO::MemoryStream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER__CTOR_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void _ctor_1(::System::UInt64 F91819856C862CCF, ::MiHoYo::SDK::SecurityTunnel_PacketFlag BD376B44B1454F54, ::MiHoYo::SDK::SecurityTunnel_PacketCommand A1EA4D8F84478ED1, ::Il2CppArray<::System::Byte>* A4F4936B9084A0DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::MiHoYo::SDK::SecurityTunnel_PacketFlag, ::MiHoYo::SDK::SecurityTunnel_PacketCommand, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER__CTOR_1_OFFSET))(this, F91819856C862CCF, BD376B44B1454F54, A1EA4D8F84478ED1, A4F4936B9084A0DE);
		}

		::System::Void _ctor_2(::MiHoYo::SDK::SecurityTunnel_PacketFlag BD376B44B1454F54, ::MiHoYo::SDK::SecurityTunnel_PacketCommand A1EA4D8F84478ED1, ::Il2CppArray<::System::Byte>* A4F4936B9084A0DE)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SecurityTunnel_PacketFlag, ::MiHoYo::SDK::SecurityTunnel_PacketCommand, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER__CTOR_2_OFFSET))(this, BD376B44B1454F54, A1EA4D8F84478ED1, A4F4936B9084A0DE);
		}

		static ::System::UInt32 get_FixedLength()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_FIXEDLENGTH_OFFSET))();
		}

		::System::UInt32 get_Length()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_LENGTH_OFFSET))(this);
		}

		::System::Boolean get_WantsGeneratedID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GET_WANTSGENERATEDID_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetBytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_GETBYTES_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETHEADER_TOSTRING_OFFSET))(this);
		}
	};
}
