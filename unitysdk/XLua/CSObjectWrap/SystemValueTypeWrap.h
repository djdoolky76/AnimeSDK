#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xAF04360)
#define XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__M_EQUALS_OFFSET UNITYSDK_OFFSET(0xAF03C60)
#define XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__M_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xAF04120)
#define XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__M_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAF03EF0)
#define XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAF040C0)
#define XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xAF04370)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int SystemValueTypeWrap_TypeDefinitionIndex = 687;

	class SystemValueTypeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _m_Equals(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__M_EQUALS_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_ToString(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__M_TOSTRING_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _m_GetHashCode(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMVALUETYPEWRAP__M_GETHASHCODE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
