#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_DGTWEENINGSHORTCUTEXTENSIONSWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD0C8640)
#define XLUA_CSOBJECTWRAP_DGTWEENINGSHORTCUTEXTENSIONSWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD0C85E0)
#define XLUA_CSOBJECTWRAP_DGTWEENINGSHORTCUTEXTENSIONSWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xD0C8650)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int DGTweeningShortcutExtensionsWrap_TypeDefinitionIndex = 17210;

	class DGTweeningShortcutExtensionsWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGSHORTCUTEXTENSIONSWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGSHORTCUTEXTENSIONSWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGSHORTCUTEXTENSIONSWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
