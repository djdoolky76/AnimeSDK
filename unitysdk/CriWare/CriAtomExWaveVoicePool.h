#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriAtomExVoicePool.h"
#include "unitysdk/CriWare/CriAtomExWaveVoicePool_Config.h"

#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATEWAVEVOICEPOOL_OFFSET UNITYSDK_OFFSET(0xD91B3B0)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIWARE5C13B6E7_OFFSET UNITYSDK_OFFSET(0xD91B590)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL_SETDEFAULTCONFIGFORWAVEVOICEPOOL_OFFSET UNITYSDK_OFFSET(0xD91B580)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD91B4D0)
#define CRIWARE_CRIATOMEXWAVEVOICEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD91B1A0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExWaveVoicePool_TypeDefinitionIndex = 57383;

	class CriAtomExWaveVoicePool : public ::CriWare::CriAtomExVoicePool
	{
	public:
		::System::Void _ctor(::System::Int32 E466052D56ABE9D3, ::System::Int32 BE01D71A430329F8, ::System::Int32 EBBBA06BAE4AB311, ::System::Boolean A9395BBA84698F7D, ::System::UInt32 F5A86CA5337A4E0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXWAVEVOICEPOOL__CTOR_OFFSET))(this, E466052D56ABE9D3, BE01D71A430329F8, EBBBA06BAE4AB311, A9395BBA84698F7D, F5A86CA5337A4E0C);
		}

		::System::Void _ctor_1(::CriWare::CriAtomExWaveVoicePool_Config F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExWaveVoicePool_Config))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXWAVEVOICEPOOL__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		static ::System::Void SetDefaultConfigForWaveVoicePool(::CriWare::CriAtomExWaveVoicePool_Config& F060E33C3417F783)
		{
			return ((::System::Void(*)(::CriWare::CriAtomExWaveVoicePool_Config&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXWAVEVOICEPOOL_SETDEFAULTCONFIGFORWAVEVOICEPOOL_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void CRIWARE5C13B6E7(::CriWare::CriAtomExWaveVoicePool_Config& F060E33C3417F783)
		{
			return ((::System::Void(*)(::CriWare::CriAtomExWaveVoicePool_Config&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIWARE5C13B6E7_OFFSET))(F060E33C3417F783);
		}

		static ::System::IntPtr criAtomExVoicePool_AllocateWaveVoicePool(::CriWare::CriAtomExWaveVoicePool_Config& F060E33C3417F783, ::System::IntPtr E6B8A66898D62B3D, ::System::Int32 ED579CC9573E6237)
		{
			return ((::System::IntPtr(*)(::CriWare::CriAtomExWaveVoicePool_Config&, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXWAVEVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATEWAVEVOICEPOOL_OFFSET))(F060E33C3417F783, E6B8A66898D62B3D, ED579CC9573E6237);
		}
	};
}
