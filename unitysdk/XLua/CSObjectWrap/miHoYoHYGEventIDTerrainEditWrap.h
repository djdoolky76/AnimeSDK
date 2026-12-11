#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDTERRAINEDITWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xCB4A490)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDTERRAINEDITWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCB497A0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDTERRAINEDITWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xCB499F0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGEventIDTerrainEditWrap_TypeDefinitionIndex = 15447;

	class miHoYoHYGEventIDTerrainEditWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDTERRAINEDITWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDTERRAINEDITWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDTERRAINEDITWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
