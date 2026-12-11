#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA9600)
#define XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP__M_ADDWHITELISTOBJ_OFFSET UNITYSDK_OFFSET(0xBBA9220)
#define XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP__M_ISPOINTEROVERUIOBJECT_OFFSET UNITYSDK_OFFSET(0xBBA8FB0)
#define XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBBA8CC0)
#define XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xBBA9430)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int PagePointCheckWrap_TypeDefinitionIndex = 10183;

	class PagePointCheckWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_IsPointerOverUIObject(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP__M_ISPOINTEROVERUIOBJECT_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_AddWhiteListObj(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_PAGEPOINTCHECKWRAP__M_ADDWHITELISTOBJ_OFFSET))(BD49DF749F26F80C);
		}
	};
}
