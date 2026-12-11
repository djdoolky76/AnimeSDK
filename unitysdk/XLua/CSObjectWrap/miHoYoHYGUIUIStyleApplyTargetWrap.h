#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGUIUISTYLEAPPLYTARGETWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8740FD0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGUIUISTYLEAPPLYTARGETWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0x8740750)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGUIUISTYLEAPPLYTARGETWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x8740FE0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGUIUIStyleApplyTargetWrap_TypeDefinitionIndex = 19169;

	class miHoYoHYGUIUIStyleApplyTargetWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGUIUISTYLEAPPLYTARGETWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGUIUISTYLEAPPLYTARGETWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGUIUISTYLEAPPLYTARGETWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}
	};
}
