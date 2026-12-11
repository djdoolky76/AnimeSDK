#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8637D70)
#define XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP__G_GET_NPCINFO_OFFSET UNITYSDK_OFFSET(0x8637500)
#define XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP__S_SET_NPCINFO_OFFSET UNITYSDK_OFFSET(0x8637920)
#define XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x86376D0)
#define XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x8637BA0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int NpcTrackingInfoWrap_TypeDefinitionIndex = 238;

	class NpcTrackingInfoWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _g_get_npcInfo(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP__G_GET_NPCINFO_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_npcInfo(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_NPCTRACKINGINFOWRAP__S_SET_NPCINFO_OFFSET))(BD49DF749F26F80C);
		}
	};
}
