#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriAtomExVoicePool_PitchShifterMode.h"
#include "unitysdk/CriWare/CriAtomExVoicePool_VoicePoolId.h"
#include "unitysdk/CriWare/CriDisposable.h"
#include "unitysdk/CriWare/CriAtomExVoicePool_ExPitchShifterConfig.h"
#include "unitysdk/CriWare/CriAtomExVoicePool_ExTimeStretchConfig.h"
#include "unitysdk/CriWare/CriAtomExVoicePool_UsedVoicesInfo.h"

#define CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET UNITYSDK_OFFSET(0xD94B690)
#define CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET UNITYSDK_OFFSET(0xD94B7D0)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET UNITYSDK_OFFSET(0xD94B4E0)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET UNITYSDK_OFFSET(0xD94B600)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET UNITYSDK_OFFSET(0xD94B460)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_FREE_OFFSET UNITYSDK_OFFSET(0xD94B3E0)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET UNITYSDK_OFFSET(0xD94B290)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIWAREA3F8BAA7_OFFSET UNITYSDK_OFFSET(0xD94B170)
#define CRIWARE_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET UNITYSDK_OFFSET(0xD94B740)
#define CRIWARE_CRIATOMEXVOICEPOOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD94B330)
#define CRIWARE_CRIATOMEXVOICEPOOL_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD94B570)
#define CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_1_OFFSET UNITYSDK_OFFSET(0xD94B1F0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET UNITYSDK_OFFSET(0xD94B0E0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD94B5F0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXCHANNELS_OFFSET UNITYSDK_OFFSET(0xD94B320)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXSAMPLINGRATE_OFFSET UNITYSDK_OFFSET(0xD94B880)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0xD94B7C0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_NUMVOICES_OFFSET UNITYSDK_OFFSET(0xD94B5E0)
#define CRIWARE_CRIATOMEXVOICEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD91B350)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExVoicePool_TypeDefinitionIndex = 57530;

	class CriAtomExVoicePool : public ::CriWare::CriDisposable
	{
	public:
		// static const ::System::Int32 StandardMemoryAsrVoicePoolId = 0x0; // 0x0
		// static const ::System::Int32 StandardStreamingAsrVoicePoolId = 0x1; // 0x0
		// static const ::System::Int32 StandardMemoryNsrVoicePoolId = 0x2; // 0x0
		// static const ::System::Int32 StandardStreamingNsrVoicePoolId = 0x3; // 0x0
		::System::IntPtr _handle; // 0x20
		::System::Int32 _numVoices; // 0x28
		::System::UInt32 _identifier; // 0x2C
		::System::Int32 _maxSamplingRate; // 0x30
		::System::Int32 _maxChannels; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL__CTOR_OFFSET))(this);
		}

		static ::CriWare::CriAtomExVoicePool_UsedVoicesInfo GetNumUsedVoices(::CriWare::CriAtomExVoicePool_VoicePoolId B5499586F3F5F5FE)
		{
			return ((::CriWare::CriAtomExVoicePool_UsedVoicesInfo(*)(::CriWare::CriAtomExVoicePool_VoicePoolId))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET))(B5499586F3F5F5FE);
		}

		::CriWare::CriAtomExVoicePool_UsedVoicesInfo GetNumUsedVoices_1()
		{
			return ((::CriWare::CriAtomExVoicePool_UsedVoicesInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_1_OFFSET))(this);
		}

		::System::Int32 get_maxChannels()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXCHANNELS_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_DISPOSE_OFFSET))(this);
		}

		static ::System::Void criAtomExVoicePool_Free(::System::IntPtr FBD4C448C2649CAE)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_FREE_OFFSET))(FBD4C448C2649CAE);
		}

		static ::System::Void criAtomExVoicePool_DetachDsp(::System::IntPtr FBD4C448C2649CAE)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET))(FBD4C448C2649CAE);
		}

		static ::System::Void criAtomExVoicePool_AttachDspPitchShifter(::System::IntPtr FBD4C448C2649CAE, ::CriWare::CriAtomExVoicePool_ExPitchShifterConfig& F060E33C3417F783, ::System::IntPtr E6B8A66898D62B3D, ::System::Int32 ED579CC9573E6237)
		{
			return ((::System::Void(*)(::System::IntPtr, ::CriWare::CriAtomExVoicePool_ExPitchShifterConfig&, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET))(FBD4C448C2649CAE, F060E33C3417F783, E6B8A66898D62B3D, ED579CC9573E6237);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_FINALIZE_OFFSET))(this);
		}

		::System::Int32 get_numVoices()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_GET_NUMVOICES_OFFSET))(this);
		}

		::System::UInt32 get_identifier()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_GET_IDENTIFIER_OFFSET))(this);
		}

		static ::System::Void criAtomExVoicePool_AttachDspTimeStretch(::System::IntPtr FBD4C448C2649CAE, ::CriWare::CriAtomExVoicePool_ExTimeStretchConfig& F060E33C3417F783, ::System::IntPtr E6B8A66898D62B3D, ::System::Int32 ED579CC9573E6237)
		{
			return ((::System::Void(*)(::System::IntPtr, ::CriWare::CriAtomExVoicePool_ExTimeStretchConfig&, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET))(FBD4C448C2649CAE, F060E33C3417F783, E6B8A66898D62B3D, ED579CC9573E6237);
		}

		::System::Void AttachDspPitchShifter(::CriWare::CriAtomExVoicePool_PitchShifterMode AD0883B4E44D676B, ::System::Int32 AA2ED7D3DB3E79E8, ::System::Int32 F74E54A787C3C7C8)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExVoicePool_PitchShifterMode, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET))(this, AD0883B4E44D676B, AA2ED7D3DB3E79E8, F74E54A787C3C7C8);
		}

		::System::Void DetachDsp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET))(this);
		}

		::System::IntPtr get_nativeHandle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_GET_NATIVEHANDLE_OFFSET))(this);
		}

		::System::Void AttachDspTimeStretch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET))(this);
		}

		static ::System::Void criAtomExVoicePool_GetNumUsedVoices(::System::IntPtr FBD4C448C2649CAE, ::System::Int32& A51CA30270572F10, ::System::Int32& E5CD740D8E1B4902)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET))(FBD4C448C2649CAE, A51CA30270572F10, E5CD740D8E1B4902);
		}

		::System::Int32 get_maxSamplingRate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXSAMPLINGRATE_OFFSET))(this);
		}

		static ::System::Void CRIWAREA3F8BAA7(::System::Int32 A760C67EC76E68BD, ::System::Int32& A51CA30270572F10, ::System::Int32& E5CD740D8E1B4902)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXVOICEPOOL_CRIWAREA3F8BAA7_OFFSET))(A760C67EC76E68BD, A51CA30270572F10, E5CD740D8E1B4902);
		}
	};
}
