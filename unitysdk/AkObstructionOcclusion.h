#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkAudioListener;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKOBSTRUCTIONOCCLUSION_CASTRAYS_OFFSET UNITYSDK_OFFSET(0x6191B70)
#define AKOBSTRUCTIONOCCLUSION_INITINTERVALSANDFADERATES_OFFSET UNITYSDK_OFFSET(0x617B240)
#define AKOBSTRUCTIONOCCLUSION_UPDATEOBSTRUCTIONOCCLUSIONVALUES_OFFSET UNITYSDK_OFFSET(0x6191490)
#define AKOBSTRUCTIONOCCLUSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x61917E0)
#define AKOBSTRUCTIONOCCLUSION__CTOR_OFFSET UNITYSDK_OFFSET(0x617AFE0)

inline static constexpr unsigned int AkObstructionOcclusion_TypeDefinitionIndex = 60277;

class AkObstructionOcclusion : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::AkAudioListener*>* listenersToRemove; // 0x20
	::System::Collections::Generic::List_1<::AkAudioListener*>* currentListenerList; // 0x28
	::System::Collections::Generic::Dictionary_2<::AkAudioListener*, ::System::Object*>* ObstructionOcclusionValues; // 0x30
	::System::Single fadeRate; // 0x38
	::System::Single fadeTime; // 0x3C
	::UnityEngine::LayerMask LayerMask; // 0x40
	::System::Single maxDistance; // 0x44
	::System::Single refreshInterval; // 0x48
	::System::Single refreshTime; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOBSTRUCTIONOCCLUSION__CTOR_OFFSET))(this);
	}

	::System::Void UpdateObstructionOcclusionValues()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOBSTRUCTIONOCCLUSION_UPDATEOBSTRUCTIONOCCLUSIONVALUES_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOBSTRUCTIONOCCLUSION_UPDATE_OFFSET))(this);
	}

	::System::Void InitIntervalsAndFadeRates()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOBSTRUCTIONOCCLUSION_INITINTERVALSANDFADERATES_OFFSET))(this);
	}

	::System::Void CastRays()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOBSTRUCTIONOCCLUSION_CASTRAYS_OFFSET))(this);
	}
};
