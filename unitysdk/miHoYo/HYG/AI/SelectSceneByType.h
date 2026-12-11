#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/SelectSceneInfo.h"
#include "unitysdk/miHoYo/HYG/PositionSceneType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE_GETSCENEID_OFFSET UNITYSDK_OFFSET(0xA42D090)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE_GETSCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0xA42D280)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA42CF60)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA42D4F0)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xA42D060)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_GETSCENEID_OFFSET UNITYSDK_OFFSET(0xA42D5E0)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_GETSCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0xA42D080)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA42CF50)
#define MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA42D070)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SelectSceneByType_TypeDefinitionIndex = 24885;

	class SelectSceneByType : public ::miHoYo::HYG::AI::SelectSceneInfo
	{
	public:
		::miHoYo::HYG::PositionSceneType sceneType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 __iFixBaseProxy_GetSceneInstanceID(::System::UInt64 BB578268137759BE)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_GETSCENEINSTANCEID_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 GetSceneID(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE_GETSCENEID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::UInt64 GetSceneInstanceID(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE_GETSCENEINSTANCEID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 __iFixBaseProxy_GetSceneID(::System::UInt64 BB578268137759BE)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SELECTSCENEBYTYPE___IFIXBASEPROXY_GETSCENEID_OFFSET))(this, BB578268137759BE);
		}
	};
}
