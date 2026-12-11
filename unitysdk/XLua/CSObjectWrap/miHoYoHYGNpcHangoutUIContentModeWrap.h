#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUICONTENTMODEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xCE3A1F0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUICONTENTMODEWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xCE39E50)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUICONTENTMODEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xCE3A200)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGNpcHangoutUIContentModeWrap_TypeDefinitionIndex = 16461;

	class miHoYoHYGNpcHangoutUIContentModeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUICONTENTMODEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUICONTENTMODEWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUICONTENTMODEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
