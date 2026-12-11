#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_DGTWEENINGAUTOPLAYWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF8FE0)
#define XLUA_CSOBJECTWRAP_DGTWEENINGAUTOPLAYWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xBAF8AE0)
#define XLUA_CSOBJECTWRAP_DGTWEENINGAUTOPLAYWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xBAF8FF0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int DGTweeningAutoPlayWrap_TypeDefinitionIndex = 9898;

	class DGTweeningAutoPlayWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGAUTOPLAYWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGAUTOPLAYWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGAUTOPLAYWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
