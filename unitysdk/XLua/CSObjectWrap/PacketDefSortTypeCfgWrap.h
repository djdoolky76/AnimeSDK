#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xCED6220)
#define XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP__G_GET_SORTFUNCCLASS_OFFSET UNITYSDK_OFFSET(0xCED6070)
#define XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP__S_SET_SORTFUNCCLASS_OFFSET UNITYSDK_OFFSET(0xCED5B70)
#define XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCED5DF0)
#define XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xCED6230)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int PacketDefSortTypeCfgWrap_TypeDefinitionIndex = 16674;

	class PacketDefSortTypeCfgWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _s_set_sortFuncClass(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP__S_SET_SORTFUNCCLASS_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_sortFuncClass(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP__G_GET_SORTFUNCCLASS_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PACKETDEFSORTTYPECFGWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
