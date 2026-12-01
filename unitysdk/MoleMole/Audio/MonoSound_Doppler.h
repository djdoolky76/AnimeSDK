#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x13DFC940)
#define MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_BJHNMFDGBFL_OFFSET UNITYSDK_OFFSET(0x13DFCF90)
#define MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_CFHCANHONFG_OFFSET UNITYSDK_OFFSET(0x13DFCD10)
#define MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_START_OFFSET UNITYSDK_OFFSET(0x13DFC980)
#define MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x13DFC9C0)
#define MOLEMOLE_AUDIO_MONOSOUND_DOPPLER__CTOR_OFFSET UNITYSDK_OFFSET(0x13DFD3E0)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoSound_Doppler_TypeDefinitionIndex = 48531;

	class MonoSound_Doppler : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 DPFIKICFNAM = 0x5; // 0x0
		::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Vector3, ::System::Single>>* BKCONCLLJHO; // 0x18
		::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Vector3, ::System::Single>>* KIKFEJNICEJ; // 0x20
		::System::Int32 IIBAKJIMKDL; // 0x28
		::System::Int32 PJALIFAEBEO; // 0x2C
		::UnityEngine::Vector3 NKFOLAHIKBC; // 0x30
		::UnityEngine::Vector3 BJLCJDHJCKG; // 0x3C
		::System::Single EKCCICKHOIC; // 0x48
		::System::Single JDHBEKJJJEF; // 0x4C
		::System::Single MPGGJNOHGIO; // 0x50
		::System::Single HDCGPIAIDOL; // 0x54
		::System::String* dopplerRTPCName; // 0x58
		::System::Single dopplerScale; // 0x60
		::System::Single maxDopplerVelocity; // 0x64
		::System::Single DIKIJBKLIEA; // 0x68
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* audioEmitter; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUND_DOPPLER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_UPDATE_OFFSET))(this);
		}

		::System::Void CFHCANHONFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_CFHCANHONFG_OFFSET))(this);
		}

		::System::Void BJHNMFDGBFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUND_DOPPLER_BJHNMFDGBFL_OFFSET))(this);
		}
	};
}
