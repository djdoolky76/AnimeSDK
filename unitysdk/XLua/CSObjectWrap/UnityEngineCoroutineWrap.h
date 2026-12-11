#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINECOROUTINEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB436290)
#define XLUA_CSOBJECTWRAP_UNITYENGINECOROUTINEWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB436110)
#define XLUA_CSOBJECTWRAP_UNITYENGINECOROUTINEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xB436170)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineCoroutineWrap_TypeDefinitionIndex = 846;

	class UnityEngineCoroutineWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINECOROUTINEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINECOROUTINEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINECOROUTINEWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
