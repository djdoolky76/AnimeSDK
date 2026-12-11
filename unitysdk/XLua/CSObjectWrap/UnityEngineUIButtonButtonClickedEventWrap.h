#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINEUIBUTTONBUTTONCLICKEDEVENTWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA747720)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIBUTTONBUTTONCLICKEDEVENTWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA7474B0)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIBUTTONBUTTONCLICKEDEVENTWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA747730)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineUIButtonButtonClickedEventWrap_TypeDefinitionIndex = 2850;

	class UnityEngineUIButtonButtonClickedEventWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIBUTTONBUTTONCLICKEDEVENTWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIBUTTONBUTTONCLICKEDEVENTWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIBUTTONBUTTONCLICKEDEVENTWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
