#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class Stream; }

#define THIRDPARTY_IONIC_ZLIB_CRC32_COMPUTECRC32_OFFSET UNITYSDK_OFFSET(0xD62B170)
#define THIRDPARTY_IONIC_ZLIB_CRC32_GETCRC32ANDCOPY_OFFSET UNITYSDK_OFFSET(0xD62AF00)
#define THIRDPARTY_IONIC_ZLIB_CRC32_GETCRC32_OFFSET UNITYSDK_OFFSET(0xD62B290)
#define THIRDPARTY_IONIC_ZLIB_CRC32_GET_CRC32RESULT_OFFSET UNITYSDK_OFFSET(0xD62B2A0)
#define THIRDPARTY_IONIC_ZLIB_CRC32_GET_TOTALBYTESREAD_OFFSET UNITYSDK_OFFSET(0xD62B160)
#define THIRDPARTY_IONIC_ZLIB_CRC32_SLURPBLOCK_OFFSET UNITYSDK_OFFSET(0xD62ADE0)
#define THIRDPARTY_IONIC_ZLIB_CRC32__CCTOR_OFFSET UNITYSDK_OFFSET(0xD62B060)
#define THIRDPARTY_IONIC_ZLIB_CRC32__CTOR_OFFSET UNITYSDK_OFFSET(0xD62B2B0)
#define THIRDPARTY_IONIC_ZLIB_CRC32__INTERNALCOMPUTECRC32_OFFSET UNITYSDK_OFFSET(0xD62B200)

namespace ThirdParty::Ionic::Zlib
{
	inline static constexpr unsigned int CRC32_TypeDefinitionIndex = 41470;

	class CRC32 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::UInt32>** StaticGet_crc32Table()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CRC32_TypeDefinitionIndex)->GetStaticField(0x2B78, 2);
		}
		// static const ::System::Int32 BUFFER_SIZE = 0x2000; // 0x0
		::System::Int64 _TotalBytesRead; // 0x10
		::System::UInt32 _RunningCrc32Result; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32__CTOR_OFFSET))(this);
		}

		::System::Void SlurpBlock(::Il2CppArray<::System::Byte>* F4CE6AF6A840A203, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32_SLURPBLOCK_OFFSET))(this, F4CE6AF6A840A203, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int32 GetCrc32AndCopy(::System::IO::Stream* ED98CF975E7FF3B0, ::System::IO::Stream* F846B53F2831829D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IO::Stream*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32_GETCRC32ANDCOPY_OFFSET))(this, ED98CF975E7FF3B0, F846B53F2831829D);
		}

		::System::Int64 get_TotalBytesRead()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32_GET_TOTALBYTESREAD_OFFSET))(this);
		}

		::System::Int32 ComputeCrc32(::System::Int32 A15D6EE6800E0997, ::System::Byte B85943F189C5AAA7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32_COMPUTECRC32_OFFSET))(this, A15D6EE6800E0997, B85943F189C5AAA7);
		}

		::System::Int32 GetCrc32(::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32_GETCRC32_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 _InternalComputeCrc32(::System::UInt32 A15D6EE6800E0997, ::System::Byte B85943F189C5AAA7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Byte))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32__INTERNALCOMPUTECRC32_OFFSET))(this, A15D6EE6800E0997, B85943F189C5AAA7);
		}

		::System::Int32 get_Crc32Result()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_IONIC_ZLIB_CRC32_GET_CRC32RESULT_OFFSET))(this);
		}
	};
}
