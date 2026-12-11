#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGGELIANMARKETSCOPEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8963990)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGGELIANMARKETSCOPEWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0x89635F0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGGELIANMARKETSCOPEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x89639A0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGGeLianMarketScopeWrap_TypeDefinitionIndex = 19908;

	class miHoYoHYGGeLianMarketScopeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGGELIANMARKETSCOPEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGGELIANMARKETSCOPEWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGGELIANMARKETSCOPEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
