#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define TMPRO_MULTIPLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHIDS_OFFSET UNITYSDK_OFFSET(0x14F65DC0)
#define TMPRO_MULTIPLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F65DD0)
#define TMPRO_MULTIPLESUBSTITUTIONRECORD_SET_SUBSTITUTEGLYPHIDS_OFFSET UNITYSDK_OFFSET(0x14F65DB0)
#define TMPRO_MULTIPLESUBSTITUTIONRECORD_SET_TARGETGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F65DA0)

namespace TMPro
{
	inline static constexpr unsigned int MultipleSubstitutionRecord_TypeDefinitionIndex = 55655;

	struct alignas(8) MultipleSubstitutionRecord
	{
		::System::UInt32 m_TargetGlyphID; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::UInt32>* m_SubstituteGlyphIDs; // 0x18

		::System::Void set_targetGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_MULTIPLESUBSTITUTIONRECORD_SET_TARGETGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_substituteGlyphIDs(::Il2CppArray<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + TMPRO_MULTIPLESUBSTITUTIONRECORD_SET_SUBSTITUTEGLYPHIDS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::UInt32>* get_substituteGlyphIDs()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MULTIPLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHIDS_OFFSET))(this);
		}

		::System::UInt32 get_targetGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MULTIPLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET))(this);
		}
	};
}
