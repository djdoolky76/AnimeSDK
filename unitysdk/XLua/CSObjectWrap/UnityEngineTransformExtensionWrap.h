#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINETRANSFORMEXTENSIONWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xAE629E0)
#define XLUA_CSOBJECTWRAP_UNITYENGINETRANSFORMEXTENSIONWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAE62840)
#define XLUA_CSOBJECTWRAP_UNITYENGINETRANSFORMEXTENSIONWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xAE628A0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineTransformExtensionWrap_TypeDefinitionIndex = 5484;

	class UnityEngineTransformExtensionWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINETRANSFORMEXTENSIONWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINETRANSFORMEXTENSIONWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINETRANSFORMEXTENSIONWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
