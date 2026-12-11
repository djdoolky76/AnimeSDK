#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/TMPro/GlyphAnchorPoint.h"
#include "unitysdk/TMPro/MarkPositionAdjustment.h"

#define TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_BASEGLYPHANCHORPOINT_OFFSET UNITYSDK_OFFSET(0x14F837E0)
#define TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_BASEGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F837F0)
#define TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_MARKGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F83830)
#define TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_MARKPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14F837C0)
#define TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_BASEGLYPHANCHORPOINT_OFFSET UNITYSDK_OFFSET(0x14F83820)
#define TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_BASEGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F83800)
#define TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_MARKGLYPHID_OFFSET UNITYSDK_OFFSET(0x14F837D0)
#define TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_MARKPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14F83810)

namespace TMPro
{
	inline static constexpr unsigned int MarkToBaseAdjustmentRecord_TypeDefinitionIndex = 55687;

	struct alignas(4) MarkToBaseAdjustmentRecord
	{
		::System::UInt32 m_BaseGlyphID; // 0x10
		::TMPro::GlyphAnchorPoint m_BaseGlyphAnchorPoint; // 0x14
		::System::UInt32 m_MarkGlyphID; // 0x1C
		::TMPro::MarkPositionAdjustment m_MarkPositionAdjustment; // 0x20

		::TMPro::MarkPositionAdjustment get_markPositionAdjustment()
		{
			return ((::TMPro::MarkPositionAdjustment(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_MARKPOSITIONADJUSTMENT_OFFSET))(this);
		}

		::System::Void set_markGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_MARKGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::TMPro::GlyphAnchorPoint get_baseGlyphAnchorPoint()
		{
			return ((::TMPro::GlyphAnchorPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_BASEGLYPHANCHORPOINT_OFFSET))(this);
		}

		::System::UInt32 get_baseGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_BASEGLYPHID_OFFSET))(this);
		}

		::System::Void set_baseGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_BASEGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_markPositionAdjustment(::TMPro::MarkPositionAdjustment E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::MarkPositionAdjustment))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_MARKPOSITIONADJUSTMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_baseGlyphAnchorPoint(::TMPro::GlyphAnchorPoint E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::GlyphAnchorPoint))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_SET_BASEGLYPHANCHORPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_markGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOBASEADJUSTMENTRECORD_GET_MARKGLYPHID_OFFSET))(this);
		}
	};
}
