#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGUIGRAPHICEXWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xBA51360)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGUIGRAPHICEXWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBA511C0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGUIGRAPHICEXWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xBA51220)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGUIGraphicExWrap_TypeDefinitionIndex = 9689;

	class miHoYoHYGUIGraphicExWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGUIGRAPHICEXWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGUIGRAPHICEXWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGUIGRAPHICEXWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
