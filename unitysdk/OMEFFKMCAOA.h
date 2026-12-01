#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define OMEFFKMCAOA_EODKNPNHHBJ_OFFSET UNITYSDK_OFFSET(0x18A95EE0)
#define OMEFFKMCAOA_MDECMMBAJAF_OFFSET UNITYSDK_OFFSET(0x18A96390)
#define OMEFFKMCAOA_OAMIIPDNKLE_OFFSET UNITYSDK_OFFSET(0x18A967E0)

inline static constexpr unsigned int OMEFFKMCAOA_TypeDefinitionIndex = 61788;

class OMEFFKMCAOA : public ::System::Object
{
public:
	static ::System::Void EODKNPNHHBJ(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_EODKNPNHHBJ_OFFSET))(LODGKPNOLLI);
	}

	static ::System::Void MDECMMBAJAF(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_MDECMMBAJAF_OFFSET))(LODGKPNOLLI);
	}

	static ::System::Void OAMIIPDNKLE(::UnityEngine::GameObject* DBKBAKHHCCD)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_OAMIIPDNKLE_OFFSET))(DBKBAKHHCCD);
	}
};
