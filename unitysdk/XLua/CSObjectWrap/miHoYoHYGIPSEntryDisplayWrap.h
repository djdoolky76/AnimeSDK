#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1FE60)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP__M_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x8E1FA80)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8E1FA20)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x8E1FCD0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGIPSEntryDisplayWrap_TypeDefinitionIndex = 21431;

	class miHoYoHYGIPSEntryDisplayWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_GetDisplayType(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGIPSENTRYDISPLAYWRAP__M_GETDISPLAYTYPE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
