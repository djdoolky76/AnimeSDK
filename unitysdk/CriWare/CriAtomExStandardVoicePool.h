#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriAtomExVoicePool.h"
#include "unitysdk/CriWare/CriAtomExStandardVoicePool_Config.h"

#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATESTANDARDVOICEPOOL_OFFSET UNITYSDK_OFFSET(0xD9482D0)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIWAREC30E3A03_OFFSET UNITYSDK_OFFSET(0xD9481B0)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_SETDEFAULTCONFIGFORSTANDARDVOICEPOOL_OFFSET UNITYSDK_OFFSET(0xD9482C0)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9485A0)
#define CRIWARE_CRIATOMEXSTANDARDVOICEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD9483F0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExStandardVoicePool_TypeDefinitionIndex = 57496;

	class CriAtomExStandardVoicePool : public ::CriWare::CriAtomExVoicePool
	{
	public:
		::System::Void _ctor(::System::Int32 E466052D56ABE9D3, ::System::Int32 BE01D71A430329F8, ::System::Int32 EBBBA06BAE4AB311, ::System::Boolean A9395BBA84698F7D, ::System::UInt32 F5A86CA5337A4E0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL__CTOR_OFFSET))(this, E466052D56ABE9D3, BE01D71A430329F8, EBBBA06BAE4AB311, A9395BBA84698F7D, F5A86CA5337A4E0C);
		}

		::System::Void _ctor_1(::CriWare::CriAtomExStandardVoicePool_Config F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExStandardVoicePool_Config))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		static ::System::Void CRIWAREC30E3A03(::CriWare::CriAtomExStandardVoicePool_Config& F060E33C3417F783)
		{
			return ((::System::Void(*)(::CriWare::CriAtomExStandardVoicePool_Config&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIWAREC30E3A03_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void SetDefaultConfigForStandardVoicePool(::CriWare::CriAtomExStandardVoicePool_Config& F060E33C3417F783)
		{
			return ((::System::Void(*)(::CriWare::CriAtomExStandardVoicePool_Config&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_SETDEFAULTCONFIGFORSTANDARDVOICEPOOL_OFFSET))(F060E33C3417F783);
		}

		static ::System::IntPtr criAtomExVoicePool_AllocateStandardVoicePool(::CriWare::CriAtomExStandardVoicePool_Config& F060E33C3417F783, ::System::IntPtr E6B8A66898D62B3D, ::System::Int32 ED579CC9573E6237)
		{
			return ((::System::IntPtr(*)(::CriWare::CriAtomExStandardVoicePool_Config&, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXSTANDARDVOICEPOOL_CRIATOMEXVOICEPOOL_ALLOCATESTANDARDVOICEPOOL_OFFSET))(F060E33C3417F783, E6B8A66898D62B3D, ED579CC9573E6237);
		}
	};
}
