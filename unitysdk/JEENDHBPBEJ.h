#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEMJGFNCFJC.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define JEENDHBPBEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1790AC30)

inline static constexpr unsigned int JEENDHBPBEJ_TypeDefinitionIndex = 91126;

class JEENDHBPBEJ : public ::JEMJGFNCFJC
{
public:
	::System::Single EELDJKBLNMN; // 0x18
	::System::Single KLOEILKHBDM; // 0x1C
	::System::Single LIINHDBDAHK; // 0x20
	::UnityEngine::Vector2 INDIPOGHJGP; // 0x24
	::System::Single GCLGPANBPLF; // 0x2C
	::System::Boolean BBMBPOKBKHJ; // 0x30
	::System::Boolean FPKKIJKGOKB; // 0x31
	::System::Boolean DFCLPMHIHJP; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MJLANBOGKDF; // 0x34
	::System::Single CINOPEFHFCJ; // 0x38
	::UnityEngine::Rendering::Universal::DownSampleLevel OAAHJDAMOEB; // 0x3C
	::System::Single FKILEPPNPHA; // 0x40
	::UnityEngine::Vector2 HIKFPHNLMKB; // 0x44
	::System::Int32 LFIOJMBNOPM; // 0x4C
	::System::Single GKFAAPNFDDH; // 0x50
	::UnityEngine::Rendering::Universal::SampleDistanceMode KCGGPMADJBG; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEENDHBPBEJ__CTOR_OFFSET))(this);
	}
};
