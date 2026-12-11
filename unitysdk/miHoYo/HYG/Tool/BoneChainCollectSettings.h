#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_TOOL_BONECHAINCOLLECTSETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xC50D460)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int BoneChainCollectSettings_TypeDefinitionIndex = 1362;

	struct alignas(8) BoneChainCollectSettings
	{
		::Il2CppArray<::System::String*>* keyword; // 0x10
		::System::Int32 maxBoneCount; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* excludeKeywords; // 0x20

		/*
		static ::miHoYo::HYG::Tool::BoneChainCollectSettings get_Default()
		{
			return ((::miHoYo::HYG::Tool::BoneChainCollectSettings(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_BONECHAINCOLLECTSETTINGS_GET_DEFAULT_OFFSET))();
		}
		*/
	};
}
