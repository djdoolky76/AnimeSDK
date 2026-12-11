#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD491840)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP__M_MATCH_OFFSET UNITYSDK_OFFSET(0xD491590)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD491530)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xD491850)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGParentValueMatcherWrap_TypeDefinitionIndex = 18639;

	class miHoYoHYGParentValueMatcherWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_Match(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP__M_MATCH_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGPARENTVALUEMATCHERWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
