#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FDPOBIMKAOG_ONCHCKFPBOJ;
namespace NapStreaming { class NapStreamingManager_StreamingPosProvider; }

#define FDPOBIMKAOG_IIPLNDPOCJM_IAJNBOENNOE_OFFSET UNITYSDK_OFFSET(0x15CC1C00)
#define FDPOBIMKAOG_IIPLNDPOCJM_KPEMBDMFDLO_OFFSET UNITYSDK_OFFSET(0x15CC12D0)
#define FDPOBIMKAOG_IIPLNDPOCJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC12C0)

inline static constexpr unsigned int FDPOBIMKAOG_IIPLNDPOCJM_TypeDefinitionIndex = 68818;

class FDPOBIMKAOG_IIPLNDPOCJM : public ::System::Object
{
public:
	::FDPOBIMKAOG_ONCHCKFPBOJ* JOKIHLJDNPP; // 0x10
	::NapStreaming::NapStreamingManager_StreamingPosProvider* GDOGEABLGGD; // 0x18
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x20
	::System::Single CJHJJCHHHLK; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_IIPLNDPOCJM__CTOR_OFFSET))(this);
	}

	::System::Void KPEMBDMFDLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_IIPLNDPOCJM_KPEMBDMFDLO_OFFSET))(this);
	}

	::UnityEngine::Vector3 IAJNBOENNOE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_IIPLNDPOCJM_IAJNBOENNOE_OFFSET))(this);
	}
};
