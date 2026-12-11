#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class TextAsset; }

#define MIHOYO_HYG_OUTFITSMONOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBAF7F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OutfitsMonoConfig_TypeDefinitionIndex = 10198;

	class OutfitsMonoConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::TextAsset*>* MdbAssets; // 0x20
		::Il2CppArray<::UnityEngine::TextAsset*>* MdbStateAssets; // 0x28
		::System::Boolean shouldBlockLowerPart; // 0x30
		::System::Boolean shouldChangeWithTightLowerPart; // 0x31
		::System::Boolean isThinUpperPart; // 0x32
		::System::Byte _padding0[0x5];
		::Il2CppArray<::UnityEngine::TextAsset*>* tightLowerPartMdbAssets; // 0x38
		::Il2CppArray<::UnityEngine::TextAsset*>* tightLowerPartMdbStateAssets; // 0x40
		::System::Boolean shouldBeBlockedByUpperPart; // 0x48
		::System::Boolean isTightLowerPart; // 0x49

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OUTFITSMONOCONFIG__CTOR_OFFSET))(this);
		}
	};
}
