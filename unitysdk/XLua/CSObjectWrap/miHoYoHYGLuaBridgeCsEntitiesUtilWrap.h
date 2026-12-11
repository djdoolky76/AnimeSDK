#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSENTITIESUTILWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA72C200)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSENTITIESUTILWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA72BE70)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSENTITIESUTILWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA72C0C0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGLuaBridgeCsEntitiesUtilWrap_TypeDefinitionIndex = 25923;

	class miHoYoHYGLuaBridgeCsEntitiesUtilWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSENTITIESUTILWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSENTITIESUTILWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGLUABRIDGECSENTITIESUTILWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
