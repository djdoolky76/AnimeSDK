#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriAtomExAcbLoader_Status.h"
#include "unitysdk/CriWare/CriDisposable.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/CriWare/CriAtomExAcbLoader_LoaderConfig.h"

namespace CriWare { class CriAtomExAcb; }
namespace CriWare { class CriFsBinder; }
namespace System { class String; }

#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_CREATE_OFFSET UNITYSDK_OFFSET(0xD93F310)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_DESTROY_OFFSET UNITYSDK_OFFSET(0xD93F390)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xD93F0E0)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET UNITYSDK_OFFSET(0xD93F570)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET UNITYSDK_OFFSET(0xD93F410)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_MOVEACBHANDLE_OFFSET UNITYSDK_OFFSET(0xD93F4F0)
#define CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_WAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0xD93F920)
#define CRIWARE_CRIATOMEXACBLOADER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD93EFD0)
#define CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD93EF70)
#define CRIWARE_CRIATOMEXACBLOADER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD93F160)
#define CRIWARE_CRIATOMEXACBLOADER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xD8F2950)
#define CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_1_OFFSET UNITYSDK_OFFSET(0xD93F630)
#define CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET UNITYSDK_OFFSET(0xD8F2610)
#define CRIWARE_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET UNITYSDK_OFFSET(0xD8F31B0)
#define CRIWARE_CRIATOMEXACBLOADER_MOVEACB_OFFSET UNITYSDK_OFFSET(0xD8F29C0)
#define CRIWARE_CRIATOMEXACBLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD93F260)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcbLoader_TypeDefinitionIndex = 57478;

	class CriAtomExAcbLoader : public ::CriWare::CriDisposable
	{
	public:
		::System::IntPtr handle; // 0x20
		::System::Nullable_1<::System::Runtime::InteropServices::GCHandle> gch; // 0x28

		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B, ::System::Nullable_1<::System::Runtime::InteropServices::GCHandle> E6A536076E64DAC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Nullable_1<::System::Runtime::InteropServices::GCHandle>))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER__CTOR_OFFSET))(this, E60C781D5FF2FD9B, E6A536076E64DAC3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_DISPOSE_OFFSET))(this);
		}

		::CriWare::CriAtomExAcbLoader_Status GetStatus()
		{
			return ((::CriWare::CriAtomExAcbLoader_Status(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_GETSTATUS_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_FINALIZE_OFFSET))(this);
		}

		static ::System::IntPtr criAtomExAcbLoader_Create(::CriWare::CriAtomExAcbLoader_LoaderConfig& F060E33C3417F783)
		{
			return ((::System::IntPtr(*)(::CriWare::CriAtomExAcbLoader_LoaderConfig&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_CREATE_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void criAtomExAcbLoader_Destroy(::System::IntPtr B378695187671275)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_DESTROY_OFFSET))(B378695187671275);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Boolean criAtomExAcbLoader_LoadAcbFileAsync(::System::IntPtr B378695187671275, ::System::IntPtr ECDCC154F0B263AB, ::System::String* EAA267250FA088B7, ::System::IntPtr EC5F350663291BF0, ::System::String* AF0BE5438656164B)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET))(B378695187671275, ECDCC154F0B263AB, EAA267250FA088B7, EC5F350663291BF0, AF0BE5438656164B);
		}

		::CriWare::CriAtomExAcb* MoveAcb()
		{
			return ((::CriWare::CriAtomExAcb*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_MOVEACB_OFFSET))(this);
		}

		static ::System::Boolean criAtomExAcbLoader_LoadAcbDataAsync(::System::IntPtr B378695187671275, ::System::IntPtr FFFEFEF94A43F32D, ::System::Int32 FD9320599420985A, ::System::IntPtr EC5F350663291BF0, ::System::String* AF0BE5438656164B)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET))(B378695187671275, FFFEFEF94A43F32D, FD9320599420985A, EC5F350663291BF0, AF0BE5438656164B);
		}

		static ::CriWare::CriAtomExAcbLoader* LoadAcbDataAsync(::Il2CppArray<::System::Byte>* FD2B2D534E30F377, ::CriWare::CriFsBinder* A4D13B5CC9AFC3AD, ::System::String* F8E11257C9A8E64B, ::System::Boolean AC7D1AA60A8C50CA)
		{
			return ((::CriWare::CriAtomExAcbLoader*(*)(::Il2CppArray<::System::Byte>*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_OFFSET))(FD2B2D534E30F377, A4D13B5CC9AFC3AD, F8E11257C9A8E64B, AC7D1AA60A8C50CA);
		}

		static ::System::IntPtr criAtomExAcbLoader_MoveAcbHandle(::System::IntPtr B378695187671275)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_MOVEACBHANDLE_OFFSET))(B378695187671275);
		}

		static ::CriWare::CriAtomExAcbLoader* LoadAcbDataAsync_1(::System::IntPtr FD2B2D534E30F377, ::System::Int32 B3407934077F6FAC, ::CriWare::CriFsBinder* A4D13B5CC9AFC3AD, ::System::String* F8E11257C9A8E64B, ::System::Boolean AC7D1AA60A8C50CA)
		{
			return ((::CriWare::CriAtomExAcbLoader*(*)(::System::IntPtr, ::System::Int32, ::CriWare::CriFsBinder*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_LOADACBDATAASYNC_1_OFFSET))(FD2B2D534E30F377, B3407934077F6FAC, A4D13B5CC9AFC3AD, F8E11257C9A8E64B, AC7D1AA60A8C50CA);
		}

		static ::CriWare::CriAtomExAcbLoader_Status criAtomExAcbLoader_GetStatus(::System::IntPtr B378695187671275)
		{
			return ((::CriWare::CriAtomExAcbLoader_Status(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_GETSTATUS_OFFSET))(B378695187671275);
		}

		static ::CriWare::CriAtomExAcbLoader* LoadAcbFileAsync(::CriWare::CriFsBinder* F1A182D74335DC43, ::System::String* A7FAA4B3C7576E20, ::System::String* F8E11257C9A8E64B, ::System::Boolean AC7D1AA60A8C50CA)
		{
			return ((::CriWare::CriAtomExAcbLoader*(*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_LOADACBFILEASYNC_OFFSET))(F1A182D74335DC43, A7FAA4B3C7576E20, F8E11257C9A8E64B, AC7D1AA60A8C50CA);
		}

		static ::System::Boolean criAtomExAcbLoader_WaitForCompletion(::System::IntPtr B378695187671275)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACBLOADER_CRIATOMEXACBLOADER_WAITFORCOMPLETION_OFFSET))(B378695187671275);
		}
	};
}
