#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC28C0)
#define XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__G_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x9BC2410)
#define XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__M_GETNPCID_OFFSET UNITYSDK_OFFSET(0x9BC1F50)
#define XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__S_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x9BC2670)
#define XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9BC21C0)
#define XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x9BC28D0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int ByConfigIdWrap_TypeDefinitionIndex = 22378;

	class ByConfigIdWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _m_GetNpcId(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__M_GETNPCID_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_npcId(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__G_GET_NPCID_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_npcId(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP__S_SET_NPCID_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGIDWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
