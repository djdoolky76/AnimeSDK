#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/TMPro/GlyphAnchorPoint.h"
#include "unitysdk/TMPro/MarkPositionAdjustment.h"

#define TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_BASEMARKGLYPHANCHORPOINT_OFFSET UNITYSDK_OFFSET(0x14FBD460)
#define TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_BASEMARKGLYPHID_OFFSET UNITYSDK_OFFSET(0x14FBD440)
#define TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_COMBININGMARKGLYPHID_OFFSET UNITYSDK_OFFSET(0x14FBD420)
#define TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_COMBININGMARKPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14FBD3F0)
#define TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_BASEMARKGLYPHANCHORPOINT_OFFSET UNITYSDK_OFFSET(0x14FBD400)
#define TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_BASEMARKGLYPHID_OFFSET UNITYSDK_OFFSET(0x14FBD450)
#define TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_COMBININGMARKGLYPHID_OFFSET UNITYSDK_OFFSET(0x14FBD430)
#define TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_COMBININGMARKPOSITIONADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x14FBD410)

namespace TMPro
{
	inline static constexpr unsigned int MarkToMarkAdjustmentRecord_TypeDefinitionIndex = 55742;

	struct alignas(4) MarkToMarkAdjustmentRecord
	{
		::System::UInt32 m_BaseMarkGlyphID; // 0x10
		::TMPro::GlyphAnchorPoint m_BaseMarkGlyphAnchorPoint; // 0x14
		::System::UInt32 m_CombiningMarkGlyphID; // 0x1C
		::TMPro::MarkPositionAdjustment m_CombiningMarkPositionAdjustment; // 0x20

		::TMPro::MarkPositionAdjustment get_combiningMarkPositionAdjustment()
		{
			return ((::TMPro::MarkPositionAdjustment(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_COMBININGMARKPOSITIONADJUSTMENT_OFFSET))(this);
		}

		::System::Void set_baseMarkGlyphAnchorPoint(::TMPro::GlyphAnchorPoint E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::GlyphAnchorPoint))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_BASEMARKGLYPHANCHORPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_combiningMarkPositionAdjustment(::TMPro::MarkPositionAdjustment E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::MarkPositionAdjustment))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_COMBININGMARKPOSITIONADJUSTMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_combiningMarkGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_COMBININGMARKGLYPHID_OFFSET))(this);
		}

		::System::Void set_combiningMarkGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_COMBININGMARKGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_baseMarkGlyphID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_BASEMARKGLYPHID_OFFSET))(this);
		}

		::System::Void set_baseMarkGlyphID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_SET_BASEMARKGLYPHID_OFFSET))(this, E195662459BB85EA);
		}

		::TMPro::GlyphAnchorPoint get_baseMarkGlyphAnchorPoint()
		{
			return ((::TMPro::GlyphAnchorPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_MARKTOMARKADJUSTMENTRECORD_GET_BASEMARKGLYPHANCHORPOINT_OFFSET))(this);
		}
	};
}
