#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxVector.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GCINAABONGE_BGGLOFNCJBI_OFFSET UNITYSDK_OFFSET(0x17DFD1D0)
#define GCINAABONGE_FBJFKMDIECE_OFFSET UNITYSDK_OFFSET(0x17DFD050)
#define GCINAABONGE_GJFPIPIEDLJ_OFFSET UNITYSDK_OFFSET(0x17DFD110)
#define GCINAABONGE_MLGPPBBPDIL_OFFSET UNITYSDK_OFFSET(0x17DFD320)
#define GCINAABONGE__CTOR_OFFSET UNITYSDK_OFFSET(0x17DFD040)

inline static constexpr unsigned int GCINAABONGE_TypeDefinitionIndex = 42264;

class GCINAABONGE : public ::System::Object
{
public:
	// static const ::System::Int32 JIGMNIDBDGH = 0x3C; // 0x0
	// static const ::System::Int32 IOBDAONPKOC = 0x1E; // 0x0
	// static const ::System::Int32 LEMJIGKPKAC = 0x14; // 0x0
	// static const ::System::Int32 JHPJMAPFFOA = 0x14; // 0x0
	::System::Object* MLKPPBJLBDB; // 0x10
	::System::Int32 DGGKLEBDNPD; // 0x18
	::System::Int32 KNCHBANGCGA; // 0x1C
	::System::Single MGBJKNALEJP; // 0x20
	::System::Single FCOIDIBLEEK; // 0x24
	::System::Single KNIKPFGBEMI; // 0x28
	::System::Single GJHMKOOODFO; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCINAABONGE__CTOR_OFFSET))(this);
	}

	::System::Void FBJFKMDIECE(::UnityEngine::Vector3 OCIDOHKIGDH, ::System::Int32& CLNKAKKJGIA, ::System::Int32& NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + GCINAABONGE_FBJFKMDIECE_OFFSET))(this, OCIDOHKIGDH, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Boolean GJFPIPIEDLJ(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GCINAABONGE_GJFPIPIEDLJ_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void BGGLOFNCJBI(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC, ::UnityEngine::Vector3& EDNMPDAPPPK, ::UnityEngine::Vector3& BHHLJGJDFPP, ::UnityEngine::Vector3& POEEHIEMALP, ::UnityEngine::Vector3& NKKCCENNFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GCINAABONGE_BGGLOFNCJBI_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, EDNMPDAPPPK, BHHLJGJDFPP, POEEHIEMALP, NKKCCENNFKD);
	}

	::System::Void MLGPPBBPDIL(::FlexBuffers::FlxVector IMACDBBELBP)
	{
		return ((::System::Void(*)(::PVOID, ::FlexBuffers::FlxVector))((::PBYTE)hIl2Cpp + GCINAABONGE_MLGPPBBPDIL_OFFSET))(this, IMACDBBELBP);
	}
};
