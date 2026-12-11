#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_MULTIPLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHIDS_OFFSET UNITYSDK_OFFSET(0x150E4EE0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_MULTIPLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET UNITYSDK_OFFSET(0x150E4ED0)

namespace UnityEngine::TextCore::LowLevel
{
	inline static constexpr unsigned int MultipleSubstitutionRecord_TypeDefinitionIndex = 61048;

	struct alignas(8) MultipleSubstitutionRecord
	{
		::System::UInt32 m_TargetGlyphID; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::UInt32>* m_SubstituteGlyphIDs; // 0x18

		::System::UInt32 get_targetGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_MULTIPLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt32>* get_substituteGlyphIDs()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_MULTIPLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHIDS_OFFSET))(this);
		}
	};
}
