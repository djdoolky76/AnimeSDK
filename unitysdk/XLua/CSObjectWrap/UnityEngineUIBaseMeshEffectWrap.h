#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xAFFD730)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP__M_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xAFFD190)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAFFD540)
#define XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xAFFD5A0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int UnityEngineUIBaseMeshEffectWrap_TypeDefinitionIndex = 5834;

	class UnityEngineUIBaseMeshEffectWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_ModifyMesh(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP__M_MODIFYMESH_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_UNITYENGINEUIBASEMESHEFFECTWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
