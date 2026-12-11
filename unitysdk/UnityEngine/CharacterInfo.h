#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_CHARACTERINFO_GET_ADVANCE_OFFSET UNITYSDK_OFFSET(0x15135620)
#define UNITYENGINE_CHARACTERINFO_GET_GLYPHHEIGHT_OFFSET UNITYSDK_OFFSET(0x15135640)
#define UNITYENGINE_CHARACTERINFO_GET_GLYPHWIDTH_OFFSET UNITYSDK_OFFSET(0x151356B0)
#define UNITYENGINE_CHARACTERINFO_GET_MAXX_OFFSET UNITYSDK_OFFSET(0x15135610)
#define UNITYENGINE_CHARACTERINFO_GET_MAXY_OFFSET UNITYSDK_OFFSET(0x151356C0)
#define UNITYENGINE_CHARACTERINFO_GET_MINX_OFFSET UNITYSDK_OFFSET(0x15135540)
#define UNITYENGINE_CHARACTERINFO_GET_MINY_OFFSET UNITYSDK_OFFSET(0x151356A0)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x15135530)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0x15135520)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x15135550)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0x15135570)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x15135500)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFT_OFFSET UNITYSDK_OFFSET(0x15135660)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x151355B0)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHT_OFFSET UNITYSDK_OFFSET(0x151355E0)

namespace UnityEngine
{
	inline static constexpr unsigned int CharacterInfo_TypeDefinitionIndex = 61227;

	struct alignas(4) CharacterInfo
	{
		::System::Int32 index; // 0x10
		::UnityEngine::Rect uv; // 0x14
		::UnityEngine::Rect vert; // 0x24
		::System::Single width; // 0x34
		::System::Int32 size; // 0x38
		::UnityEngine::FontStyle style; // 0x3C
		::System::Boolean flipped; // 0x40

		::UnityEngine::Vector2 get_uvTopLeftUnFlipped()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFTUNFLIPPED_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvBottomLeft()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFT_OFFSET))(this);
		}

		::System::Int32 get_minX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_MINX_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvBottomLeftUnFlipped()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFTUNFLIPPED_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvBottomRightUnFlipped()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHTUNFLIPPED_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvBottomRight()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHT_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvTopRightUnFlipped()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHTUNFLIPPED_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvTopRight()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHT_OFFSET))(this);
		}

		::System::Int32 get_maxX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_MAXX_OFFSET))(this);
		}

		::System::Int32 get_advance()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_ADVANCE_OFFSET))(this);
		}

		::System::Int32 get_glyphHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_GLYPHHEIGHT_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvTopLeft()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFT_OFFSET))(this);
		}

		::System::Int32 get_minY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_MINY_OFFSET))(this);
		}

		::System::Int32 get_glyphWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_GLYPHWIDTH_OFFSET))(this);
		}

		::System::Int32 get_maxY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CHARACTERINFO_GET_MAXY_OFFSET))(this);
		}
	};
}
