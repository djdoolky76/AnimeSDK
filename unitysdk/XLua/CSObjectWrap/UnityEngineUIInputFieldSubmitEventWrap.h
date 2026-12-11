#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDSUBMITEVENTWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA19FD10)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDSUBMITEVENTWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA19FA90)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDSUBMITEVENTWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA19FD20)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineUIInputFieldSubmitEventWrap_TypeDefinitionIndex = 24049;

	class UnityEngineUIInputFieldSubmitEventWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDSUBMITEVENTWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDSUBMITEVENTWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDSUBMITEVENTWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
