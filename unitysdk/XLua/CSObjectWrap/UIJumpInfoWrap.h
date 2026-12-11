#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB9D35D0)
#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__G_GET_JUMPPARAM_OFFSET UNITYSDK_OFFSET(0xB9D3370)
#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__G_GET_JUMPUITYPE_OFFSET UNITYSDK_OFFSET(0xB9D2D40)
#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__M_INVOKE_OFFSET UNITYSDK_OFFSET(0xB9D2920)
#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__S_SET_JUMPPARAM_OFFSET UNITYSDK_OFFSET(0xB9D2AF0)
#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__S_SET_JUMPUITYPE_OFFSET UNITYSDK_OFFSET(0xB9D3180)
#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB9D2F30)
#define XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xB9D35E0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UIJumpInfoWrap_TypeDefinitionIndex = 1087;

	class UIJumpInfoWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _m_Invoke(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__M_INVOKE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_jumpParam(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__S_SET_JUMPPARAM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_jumpUIType(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__G_GET_JUMPUITYPE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_jumpUIType(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__S_SET_JUMPUITYPE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_jumpParam(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP__G_GET_JUMPPARAM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UIJUMPINFOWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
