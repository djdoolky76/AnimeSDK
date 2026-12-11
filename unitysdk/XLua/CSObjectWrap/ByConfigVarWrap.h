#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xAB1AC30)
#define XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__G_GET_NPCIDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xAB1A0E0)
#define XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__M_GETNPCID_OFFSET UNITYSDK_OFFSET(0xAB1A550)
#define XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__S_SET_NPCIDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xAB1A2B0)
#define XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAB1A7C0)
#define XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xAB1AA10)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int ByConfigVarWrap_TypeDefinitionIndex = 4127;

	class ByConfigVarWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _g_get_npcIdConfigVar(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__G_GET_NPCIDCONFIGVAR_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_npcIdConfigVar(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__S_SET_NPCIDCONFIGVAR_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_GetNpcId(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP__M_GETNPCID_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_BYCONFIGVARWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
