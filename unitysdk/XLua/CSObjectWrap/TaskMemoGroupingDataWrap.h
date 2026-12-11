#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA9AA0)
#define XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP__M_SORT_OFFSET UNITYSDK_OFFSET(0xCAA98F0)
#define XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCAA9540)
#define XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xCAA9AB0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int TaskMemoGroupingDataWrap_TypeDefinitionIndex = 1626;

	class TaskMemoGroupingDataWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_Sort(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMOGROUPINGDATAWRAP__M_SORT_OFFSET))(BD49DF749F26F80C);
		}
	};
}
