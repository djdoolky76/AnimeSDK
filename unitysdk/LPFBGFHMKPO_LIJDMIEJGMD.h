#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LPFBGFHMKPO;
namespace MoleMole { class MonoGamepadVirtualCursor; }
namespace MoleMole::Cameras { class CameraTrackBlending; }

#define LPFBGFHMKPO_LIJDMIEJGMD_DHHAOANMHGG_OFFSET UNITYSDK_OFFSET(0x14DCC540)
#define LPFBGFHMKPO_LIJDMIEJGMD_FKAAMHEPBHN_OFFSET UNITYSDK_OFFSET(0x14DCC750)
#define LPFBGFHMKPO_LIJDMIEJGMD_NGMMEAAFKMI_OFFSET UNITYSDK_OFFSET(0x14DCC740)
#define LPFBGFHMKPO_LIJDMIEJGMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCC530)

inline static constexpr unsigned int LPFBGFHMKPO_LIJDMIEJGMD_TypeDefinitionIndex = 53511;

class LPFBGFHMKPO_LIJDMIEJGMD : public ::System::Object
{
public:
	::MoleMole::MonoGamepadVirtualCursor* BFDIHCGNIMG; // 0x10
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x18
	::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC; // 0x20
	::System::Single FMFNCMCILOL; // 0x28
	::UnityEngine::Vector3 FIFMNMDGGNC; // 0x2C
	::System::Boolean ICNFKKICGBJ; // 0x38
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 LCDMDBPLHLN; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LIJDMIEJGMD__CTOR_OFFSET))(this);
	}

	::System::Void DHHAOANMHGG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LIJDMIEJGMD_DHHAOANMHGG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single NGMMEAAFKMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LIJDMIEJGMD_NGMMEAAFKMI_OFFSET))(this);
	}

	::System::Void FKAAMHEPBHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LIJDMIEJGMD_FKAAMHEPBHN_OFFSET))(this);
	}
};
