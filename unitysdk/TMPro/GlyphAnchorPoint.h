#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define TMPRO_GLYPHANCHORPOINT_GET_XCOORDINATE_OFFSET UNITYSDK_OFFSET(0x14FBB140)
#define TMPRO_GLYPHANCHORPOINT_GET_YCOORDINATE_OFFSET UNITYSDK_OFFSET(0x14FBB150)
#define TMPRO_GLYPHANCHORPOINT_SET_XCOORDINATE_OFFSET UNITYSDK_OFFSET(0x14FBB130)
#define TMPRO_GLYPHANCHORPOINT_SET_YCOORDINATE_OFFSET UNITYSDK_OFFSET(0x14FBB120)

namespace TMPro
{
	inline static constexpr unsigned int GlyphAnchorPoint_TypeDefinitionIndex = 55727;

	struct alignas(4) GlyphAnchorPoint
	{
		::System::Single m_XCoordinate; // 0x10
		::System::Single m_YCoordinate; // 0x14

		::System::Void set_yCoordinate(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_GLYPHANCHORPOINT_SET_YCOORDINATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_xCoordinate(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_GLYPHANCHORPOINT_SET_XCOORDINATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_xCoordinate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_GLYPHANCHORPOINT_GET_XCOORDINATE_OFFSET))(this);
		}

		::System::Single get_yCoordinate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_GLYPHANCHORPOINT_GET_YCOORDINATE_OFFSET))(this);
		}
	};
}
