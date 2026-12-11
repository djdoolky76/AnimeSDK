#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINEUIDROPDOWNDROPDOWNEVENTWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x883AEA0)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIDROPDOWNDROPDOWNEVENTWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x883AC20)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIDROPDOWNDROPDOWNEVENTWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x883AEB0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineUIDropdownDropdownEventWrap_TypeDefinitionIndex = 19348;

	class UnityEngineUIDropdownDropdownEventWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIDROPDOWNDROPDOWNEVENTWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIDROPDOWNDROPDOWNEVENTWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIDROPDOWNDROPDOWNEVENTWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
