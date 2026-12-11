#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINEUNITYENGINEOBJECTEXTENSIONWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB31E6B0)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUNITYENGINEOBJECTEXTENSIONWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB31E650)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUNITYENGINEOBJECTEXTENSIONWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xB31E6C0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineUnityEngineObjectExtensionWrap_TypeDefinitionIndex = 7141;

	class UnityEngineUnityEngineObjectExtensionWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUNITYENGINEOBJECTEXTENSIONWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUNITYENGINEOBJECTEXTENSIONWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUNITYENGINEOBJECTEXTENSIONWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
