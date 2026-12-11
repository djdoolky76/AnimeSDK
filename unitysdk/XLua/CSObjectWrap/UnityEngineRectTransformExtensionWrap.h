#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINERECTTRANSFORMEXTENSIONWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x9E55280)
#define XLUA_CSOBJECTWRAP_UNITYENGINERECTTRANSFORMEXTENSIONWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9E550E0)
#define XLUA_CSOBJECTWRAP_UNITYENGINERECTTRANSFORMEXTENSIONWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x9E55140)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineRectTransformExtensionWrap_TypeDefinitionIndex = 23178;

	class UnityEngineRectTransformExtensionWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINERECTTRANSFORMEXTENSIONWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINERECTTRANSFORMEXTENSIONWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINERECTTRANSFORMEXTENSIONWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
