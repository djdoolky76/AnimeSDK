#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsBio.h"
#include "unitysdk/Mono/Btls/MonoBtlsBioMono_ControlCommand.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"

namespace Mono::Btls { class IMonoBtlsBioMono; }
namespace Mono::Btls { class MonoBtlsBioMono_BioControlFunc; }
namespace Mono::Btls { class MonoBtlsBioMono_BioReadFunc; }
namespace Mono::Btls { class MonoBtlsBioMono_BioWriteFunc; }

#define MONO_BTLS_MONOBTLSBIOMONO_CLOSE_OFFSET UNITYSDK_OFFSET(0x1461DD20)
#define MONO_BTLS_MONOBTLSBIOMONO_CONTROL_1_OFFSET UNITYSDK_OFFSET(0x1461DBA0)
#define MONO_BTLS_MONOBTLSBIOMONO_CONTROL_OFFSET UNITYSDK_OFFSET(0x1461D590)
#define MONO_BTLS_MONOBTLSBIOMONO_MONO_BTLS_BIO_MONO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1461DC80)
#define MONO_BTLS_MONOBTLSBIOMONO_MONO_BTLS_BIO_MONO_NEW_OFFSET UNITYSDK_OFFSET(0x1461DA40)
#define MONO_BTLS_MONOBTLSBIOMONO_ONREAD_1_OFFSET UNITYSDK_OFFSET(0x1461DEA0)
#define MONO_BTLS_MONOBTLSBIOMONO_ONREAD_OFFSET UNITYSDK_OFFSET(0x1461D710)
#define MONO_BTLS_MONOBTLSBIOMONO_ONWRITE_1_OFFSET UNITYSDK_OFFSET(0x1461D8C0)
#define MONO_BTLS_MONOBTLSBIOMONO_ONWRITE_OFFSET UNITYSDK_OFFSET(0x1461DAB0)
#define MONO_BTLS_MONOBTLSBIOMONO__CTOR_OFFSET UNITYSDK_OFFSET(0x1461DFB0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsBioMono_TypeDefinitionIndex = 49646;

	class MonoBtlsBioMono : public ::Mono::Btls::MonoBtlsBio
	{
	public:
		::Mono::Btls::MonoBtlsBioMono_BioReadFunc* readFunc; // 0x20
		::Mono::Btls::MonoBtlsBioMono_BioWriteFunc* writeFunc; // 0x28
		::Mono::Btls::IMonoBtlsBioMono* backend; // 0x30
		::Mono::Btls::MonoBtlsBioMono_BioControlFunc* controlFunc; // 0x38
		::System::IntPtr writeFuncPtr; // 0x40
		::System::Runtime::InteropServices::GCHandle handle; // 0x48
		::System::IntPtr instance; // 0x50
		::System::IntPtr readFuncPtr; // 0x58
		::System::IntPtr controlFuncPtr; // 0x60

		::System::Void _ctor(::Mono::Btls::IMonoBtlsBioMono* F5BA191707AA938F)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::IMonoBtlsBioMono*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO__CTOR_OFFSET))(this, F5BA191707AA938F);
		}

		static ::System::IntPtr mono_btls_bio_mono_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_MONO_BTLS_BIO_MONO_NEW_OFFSET))();
		}

		::System::Int32 OnWrite(::System::IntPtr AB86B43DFE29D347, ::System::Int32 F043886920DFB0F2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_ONWRITE_OFFSET))(this, AB86B43DFE29D347, F043886920DFB0F2);
		}

		static ::System::Int64 Control(::System::IntPtr F8485DE5DDA91C0A, ::Mono::Btls::MonoBtlsBioMono_ControlCommand A1EA4D8F84478ED1, ::System::Int64 EE977A3E50412A09)
		{
			return ((::System::Int64(*)(::System::IntPtr, ::Mono::Btls::MonoBtlsBioMono_ControlCommand, ::System::Int64))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_CONTROL_OFFSET))(F8485DE5DDA91C0A, A1EA4D8F84478ED1, EE977A3E50412A09);
		}

		static ::System::Void mono_btls_bio_mono_initialize(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr F8485DE5DDA91C0A, ::System::IntPtr BBDD22DA6E545FA4, ::System::IntPtr B949A335F68725EA, ::System::IntPtr F7FCA82F484BF01E)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_MONO_BTLS_BIO_MONO_INITIALIZE_OFFSET))(E60C781D5FF2FD9B, F8485DE5DDA91C0A, BBDD22DA6E545FA4, B949A335F68725EA, F7FCA82F484BF01E);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_CLOSE_OFFSET))(this);
		}

		static ::System::Int32 OnRead(::System::IntPtr F8485DE5DDA91C0A, ::System::IntPtr AB86B43DFE29D347, ::System::Int32 F043886920DFB0F2, ::System::Int32& F294FB953D092741)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_ONREAD_OFFSET))(F8485DE5DDA91C0A, AB86B43DFE29D347, F043886920DFB0F2, F294FB953D092741);
		}

		static ::System::Int32 OnWrite_1(::System::IntPtr F8485DE5DDA91C0A, ::System::IntPtr AB86B43DFE29D347, ::System::Int32 F043886920DFB0F2)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_ONWRITE_1_OFFSET))(F8485DE5DDA91C0A, AB86B43DFE29D347, F043886920DFB0F2);
		}

		::System::Int64 Control_1(::Mono::Btls::MonoBtlsBioMono_ControlCommand A1EA4D8F84478ED1, ::System::Int64 EE977A3E50412A09)
		{
			return ((::System::Int64(*)(::PVOID, ::Mono::Btls::MonoBtlsBioMono_ControlCommand, ::System::Int64))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_CONTROL_1_OFFSET))(this, A1EA4D8F84478ED1, EE977A3E50412A09);
		}

		::System::Int32 OnRead_1(::System::IntPtr AB86B43DFE29D347, ::System::Int32 F043886920DFB0F2, ::System::Int32& F294FB953D092741)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_ONREAD_1_OFFSET))(this, AB86B43DFE29D347, F043886920DFB0F2, F294FB953D092741);
		}
	};
}
