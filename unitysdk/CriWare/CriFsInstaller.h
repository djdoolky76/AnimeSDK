#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriDisposable.h"
#include "unitysdk/CriWare/CriFsInstaller_CopyPolicy.h"
#include "unitysdk/CriWare/CriFsInstaller_Status.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"

namespace CriWare { class CriFsBinder; }
namespace System { class String; }

#define CRIWARE_CRIFSINSTALLER_COPY_OFFSET UNITYSDK_OFFSET(0xD904540)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_COPY_OFFSET UNITYSDK_OFFSET(0xD93C310)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_CREATE_OFFSET UNITYSDK_OFFSET(0xD93C290)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_DESTROY_OFFSET UNITYSDK_OFFSET(0xD93C190)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_EXECUTEMAIN_OFFSET UNITYSDK_OFFSET(0xD93C400)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0xD93C470)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xD93C210)
#define CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_STOP_OFFSET UNITYSDK_OFFSET(0xD93BFA0)
#define CRIWARE_CRIFSINSTALLER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD93C080)
#define CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD93C020)
#define CRIWARE_CRIFSINSTALLER_EXECUTEMAIN_OFFSET UNITYSDK_OFFSET(0xD905620)
#define CRIWARE_CRIFSINSTALLER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD93C4F0)
#define CRIWARE_CRIFSINSTALLER_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0xD904100)
#define CRIWARE_CRIFSINSTALLER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xD904190)
#define CRIWARE_CRIFSINSTALLER_STOP_OFFSET UNITYSDK_OFFSET(0xD903EC0)
#define CRIWARE_CRIFSINSTALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD904330)

namespace CriWare
{
	inline static constexpr unsigned int CriFsInstaller_TypeDefinitionIndex = 57459;

	class CriFsInstaller : public ::CriWare::CriDisposable
	{
	public:
		::Il2CppArray<::System::Byte>* installBuffer; // 0x20
		::System::IntPtr handle; // 0x28
		::System::Runtime::InteropServices::GCHandle installBufferGch; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER__CTOR_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_STOP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_DISPOSE_OFFSET))(this);
		}

		static ::System::Int32 criFsInstaller_Destroy(::System::IntPtr A9A372FE9C074B8E)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_DESTROY_OFFSET))(A9A372FE9C074B8E);
		}

		static ::System::Int32 criFsInstaller_GetStatus(::System::IntPtr A9A372FE9C074B8E, ::CriWare::CriFsInstaller_Status& B2712A33F3B58580)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::CriWare::CriFsInstaller_Status&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETSTATUS_OFFSET))(A9A372FE9C074B8E, B2712A33F3B58580);
		}

		static ::System::Int32 criFsInstaller_Create(::System::IntPtr& A9A372FE9C074B8E, ::CriWare::CriFsInstaller_CopyPolicy A2BA30312AD26BE7)
		{
			return ((::System::Int32(*)(::System::IntPtr&, ::CriWare::CriFsInstaller_CopyPolicy))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_CREATE_OFFSET))(A9A372FE9C074B8E, A2BA30312AD26BE7);
		}

		::System::Void Copy(::CriWare::CriFsBinder* F1A182D74335DC43, ::System::String* A35A3021FB77E780, ::System::String* F2B9A4F5BCC2360A, ::System::Int32 AFBF65DE2F2CBD9A)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_COPY_OFFSET))(this, F1A182D74335DC43, A35A3021FB77E780, F2B9A4F5BCC2360A, AFBF65DE2F2CBD9A);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Void ExecuteMain()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_EXECUTEMAIN_OFFSET))();
		}

		::System::Single GetProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_GETPROGRESS_OFFSET))(this);
		}

		static ::System::Int32 criFsInstaller_Stop(::System::IntPtr A9A372FE9C074B8E)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_STOP_OFFSET))(A9A372FE9C074B8E);
		}

		static ::System::Int32 criFsInstaller_ExecuteMain()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_EXECUTEMAIN_OFFSET))();
		}

		::CriWare::CriFsInstaller_Status GetStatus()
		{
			return ((::CriWare::CriFsInstaller_Status(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_GETSTATUS_OFFSET))(this);
		}

		static ::System::Int32 criFsInstaller_Copy(::System::IntPtr A9A372FE9C074B8E, ::System::IntPtr F1A182D74335DC43, ::System::String* F5D33D4D059DBC0B, ::System::String* F3F9B6D48FCF4C81, ::System::IntPtr BB05D173188559F3, ::System::Int64 E1AB996D5C319D1B)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*, ::System::IntPtr, ::System::Int64))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_COPY_OFFSET))(A9A372FE9C074B8E, F1A182D74335DC43, F5D33D4D059DBC0B, F3F9B6D48FCF4C81, BB05D173188559F3, E1AB996D5C319D1B);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_FINALIZE_OFFSET))(this);
		}

		static ::System::Int32 criFsInstaller_GetProgress(::System::IntPtr A9A372FE9C074B8E, ::System::Single& EF9E7E51737F43B9)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Single&))((::PBYTE)hIl2Cpp + CRIWARE_CRIFSINSTALLER_CRIFSINSTALLER_GETPROGRESS_OFFSET))(A9A372FE9C074B8E, EF9E7E51737F43B9);
		}
	};
}
