#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSSHAKETREEUTILWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB61B320)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSSHAKETREEUTILWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB61B0D0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSSHAKETREEUTILWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xB61B330)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGLuaBridgeCsShakeTreeUtilWrap_TypeDefinitionIndex = 8223;

	class miHoYoHYGLuaBridgeCsShakeTreeUtilWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSSHAKETREEUTILWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSSHAKETREEUTILWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSSHAKETREEUTILWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
