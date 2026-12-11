#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB48DCE0)
#define XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP__M_CREATE_XLUA_ST__OFFSET UNITYSDK_OFFSET(0xB48D7F0)
#define XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP__M_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xB48D590)
#define XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB48D9E0)
#define XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xB48DCF0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int TaskMemoNodeDataWrap_TypeDefinitionIndex = 7526;

	class TaskMemoNodeDataWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _m_OnlyInSelfWorld(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP__M_ONLYINSELFWORLD_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_Create_xlua_st_(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP__M_CREATE_XLUA_ST__OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TASKMEMONODEDATAWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
