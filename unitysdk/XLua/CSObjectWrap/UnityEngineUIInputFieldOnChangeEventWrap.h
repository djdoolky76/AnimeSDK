#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDONCHANGEEVENTWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA68AD30)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDONCHANGEEVENTWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA68A970)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDONCHANGEEVENTWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA68ABF0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineUIInputFieldOnChangeEventWrap_TypeDefinitionIndex = 25553;

	class UnityEngineUIInputFieldOnChangeEventWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDONCHANGEEVENTWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDONCHANGEEVENTWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIINPUTFIELDONCHANGEEVENTWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
