#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriAtomExRawPcmVoicePool_RawPcmFormat.h"
#include "unitysdk/CriWare/CriAtomExVoicePool.h"
#include "unitysdk/CriWare/CriAtomExRawPcmVoicePool_RawPcmVoicePoolConfig.h"

#define CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATERAWPCMVOICEPOOL_OFFSET UNITYSDK_OFFSET(0xD948B60)
#define CRIWARE_CRIATOMEXRAWPCMVOICEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD9489A0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExRawPcmVoicePool_TypeDefinitionIndex = 57503;

	class CriAtomExRawPcmVoicePool : public ::CriWare::CriAtomExVoicePool
	{
	public:
		::System::Void _ctor(::System::Int32 E466052D56ABE9D3, ::System::Int32 BE01D71A430329F8, ::System::Int32 EBBBA06BAE4AB311, ::CriWare::CriAtomExRawPcmVoicePool_RawPcmFormat FE25F91B8C8E97FF, ::System::UInt32 F5A86CA5337A4E0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::CriWare::CriAtomExRawPcmVoicePool_RawPcmFormat, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXRAWPCMVOICEPOOL__CTOR_OFFSET))(this, E466052D56ABE9D3, BE01D71A430329F8, EBBBA06BAE4AB311, FE25F91B8C8E97FF, F5A86CA5337A4E0C);
		}

		static ::System::IntPtr criAtomExVoicePool_AllocateRawPcmVoicePool(::CriWare::CriAtomExRawPcmVoicePool_RawPcmVoicePoolConfig& F060E33C3417F783, ::System::IntPtr E6B8A66898D62B3D, ::System::Int32 ED579CC9573E6237)
		{
			return ((::System::IntPtr(*)(::CriWare::CriAtomExRawPcmVoicePool_RawPcmVoicePoolConfig&, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXRAWPCMVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATERAWPCMVOICEPOOL_OFFSET))(F060E33C3417F783, E6B8A66898D62B3D, ED579CC9573E6237);
		}
	};
}
