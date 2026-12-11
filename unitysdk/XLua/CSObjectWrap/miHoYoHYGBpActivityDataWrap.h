#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA52D150)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP__M_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xA52CD40)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA52CAF0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA52CFC0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGBpActivityDataWrap_TypeDefinitionIndex = 25213;

	class miHoYoHYGBpActivityDataWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_IsVisible(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGBPACTIVITYDATAWRAP__M_ISVISIBLE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
