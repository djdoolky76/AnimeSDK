#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JIBCANOKAMB_IMGEPJFOIDO_OFFSET UNITYSDK_OFFSET(0x17916CB0)
#define JIBCANOKAMB_OHPCDKOJOMN_OFFSET UNITYSDK_OFFSET(0x17916AA0)

inline static constexpr unsigned int JIBCANOKAMB_TypeDefinitionIndex = 57574;

class JIBCANOKAMB : public ::System::Object
{
public:
	// static const ::System::String* AOBEJPFNHGO; // 0x0
	// static const ::System::String* HLGPJNHECOM; // 0x0

	static ::System::Void OHPCDKOJOMN(::UnityEngine::UI::Extension::UILocalizationText* NLFBJBGFIJK, ::System::Boolean CKHIEGLIJHJ, ::System::UInt32 ELOALDMDPBH, ::System::UInt32 HKCEKOBJBAH)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Extension::UILocalizationText*, ::System::Boolean, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JIBCANOKAMB_OHPCDKOJOMN_OFFSET))(NLFBJBGFIJK, CKHIEGLIJHJ, ELOALDMDPBH, HKCEKOBJBAH);
	}

	static ::UnityEngine::Color IMGEPJFOIDO(::System::UInt32 ELOALDMDPBH)
	{
		return ((::UnityEngine::Color(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JIBCANOKAMB_IMGEPJFOIDO_OFFSET))(ELOALDMDPBH);
	}
};
