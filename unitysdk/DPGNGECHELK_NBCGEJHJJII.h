#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"

namespace SimpleJSON { class JSONArray; }

#define DPGNGECHELK_NBCGEJHJJII_ONVISITONE_OFFSET UNITYSDK_OFFSET(0x15BDBD70)
#define DPGNGECHELK_NBCGEJHJJII__CTOR_OFFSET UNITYSDK_OFFSET(0x15BDBFA0)

inline static constexpr unsigned int DPGNGECHELK_NBCGEJHJJII_TypeDefinitionIndex = 53586;

class DPGNGECHELK_NBCGEJHJJII : public ::System::Object
{
public:
	::SimpleJSON::JSONArray* LHMOPPCJCEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGNGECHELK_NBCGEJHJJII__CTOR_OFFSET))(this);
	}

	::System::Void OnVisitOne(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + DPGNGECHELK_NBCGEJHJJII_ONVISITONE_OFFSET))(this, GDNBCIDDGGF);
	}
};
