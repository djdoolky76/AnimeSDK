#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define TMPRO_SINGLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F9F180)
#define TMPRO_SINGLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F9F1B0)
#define TMPRO_SINGLESUBSTITUTIONRECORD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14F91E80)
#define TMPRO_SINGLESUBSTITUTIONRECORD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14F9F190)
#define TMPRO_SINGLESUBSTITUTIONRECORD_SET_SUBSTITUTEGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F9F1A0)
#define TMPRO_SINGLESUBSTITUTIONRECORD_SET_TARGETGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F9F170)

namespace TMPro
{
	inline static constexpr unsigned int SingleSubstitutionRecord_TypeDefinitionIndex = 55722;

	struct alignas(4) SingleSubstitutionRecord
	{
		::System::UInt32 m_TargetGlyphID; // 0x10
		::System::UInt32 m_SubstituteGlyphID; // 0x14

		/*
		static ::System::Boolean op_Equality(::TMPro::SingleSubstitutionRecord AFCA99D64D1661F2, ::TMPro::SingleSubstitutionRecord F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::TMPro::SingleSubstitutionRecord, ::TMPro::SingleSubstitutionRecord))((::PBYTE)hIl2Cpp + TMPRO_SINGLESUBSTITUTIONRECORD_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Void set_targetGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_SINGLESUBSTITUTIONRECORD_SET_TARGETGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_substituteGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_SINGLESUBSTITUTIONRECORD_GET_SUBSTITUTEGLYPHID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::TMPro::SingleSubstitutionRecord AFCA99D64D1661F2, ::TMPro::SingleSubstitutionRecord F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::TMPro::SingleSubstitutionRecord, ::TMPro::SingleSubstitutionRecord))((::PBYTE)hIl2Cpp + TMPRO_SINGLESUBSTITUTIONRECORD_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Void set_substituteGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_SINGLESUBSTITUTIONRECORD_SET_SUBSTITUTEGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_targetGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_SINGLESUBSTITUTIONRECORD_GET_TARGETGLYPHID_OFFSET))(this);
		}
	};
}
