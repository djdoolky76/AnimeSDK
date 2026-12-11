#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA7527D0)
#define XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP__M_STOPMOTION_XLUA_ST__OFFSET UNITYSDK_OFFSET(0xA751B00)
#define XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA7523F0)
#define XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA752640)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int DGTweeningEaseFactoryWrap_TypeDefinitionIndex = 2883;

	class DGTweeningEaseFactoryWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _m_StopMotion_xlua_st_(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP__M_STOPMOTION_XLUA_ST__OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGEASEFACTORYWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
