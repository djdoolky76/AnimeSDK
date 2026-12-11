#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA58F9D0)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP__G_GET_JUMPSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xA58F7E0)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP__G_GET_SOURCEINFOS_OFFSET UNITYSDK_OFFSET(0xA58EB70)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP__M_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA58F1A0)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP__M_GETVALUEDROPDOWNITEM_XLUA_ST__OFFSET UNITYSDK_OFFSET(0xA58F400)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP__S_SET_JUMPSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xA58ED40)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP__S_SET_SOURCEINFOS_OFFSET UNITYSDK_OFFSET(0xA58F560)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA58EF30)
#define XLUA_CSOBJECTWRAP_JUMPCFGWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA58F9E0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int JumpCfgWrap_TypeDefinitionIndex = 25396;

	class JumpCfgWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_sourceInfos(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP__G_GET_SOURCEINFOS_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_jumpSourceType(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP__S_SET_JUMPSOURCETYPE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_GetMainKey(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP__M_GETMAINKEY_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_GetValueDropdownItem_xlua_st_(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP__M_GETVALUEDROPDOWNITEM_XLUA_ST__OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_sourceInfos(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP__S_SET_SOURCEINFOS_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_jumpSourceType(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_JUMPCFGWRAP__G_GET_JUMPSOURCETYPE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
