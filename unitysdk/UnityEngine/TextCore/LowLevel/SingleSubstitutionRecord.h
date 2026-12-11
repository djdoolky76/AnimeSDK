#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_SINGLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHID_OFFSET UNITYSDK_OFFSET(0x150E4F20)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_SINGLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET UNITYSDK_OFFSET(0x150E4F10)

namespace UnityEngine::TextCore::LowLevel
{
	inline static constexpr unsigned int SingleSubstitutionRecord_TypeDefinitionIndex = 61052;

	struct alignas(4) SingleSubstitutionRecord
	{
		::System::UInt32 m_TargetGlyphID; // 0x10
		::System::UInt32 m_SubstituteGlyphID; // 0x14

		::System::UInt32 get_targetGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_SINGLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET))(this);
		}

		::System::UInt32 get_substituteGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_SINGLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHID_OFFSET))(this);
		}
	};
}
