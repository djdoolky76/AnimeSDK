#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_SYSTEMPARAMARRAYATTRIBUTEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD236310)
#define XLUA_CSOBJECTWRAP_SYSTEMPARAMARRAYATTRIBUTEWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD2360C0)
#define XLUA_CSOBJECTWRAP_SYSTEMPARAMARRAYATTRIBUTEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xD236320)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int SystemParamArrayAttributeWrap_TypeDefinitionIndex = 17722;

	class SystemParamArrayAttributeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMPARAMARRAYATTRIBUTEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMPARAMARRAYATTRIBUTEWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMPARAMARRAYATTRIBUTEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
