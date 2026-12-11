#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MONITORERRORINFO_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x60FD820)
#define MONITORERRORINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x60FCF80)
#define MONITORERRORINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x60FD660)
#define MONITORERRORINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60FD540)
#define MONITORERRORINFO_GET_M_MESSAGE_OFFSET UNITYSDK_OFFSET(0x60FD150)
#define MONITORERRORINFO_GET_M_NAME_OFFSET UNITYSDK_OFFSET(0x60FD6D0)
#define MONITORERRORINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x60FD850)
#define MONITORERRORINFO_SET_M_MESSAGE_OFFSET UNITYSDK_OFFSET(0x60FD430)
#define MONITORERRORINFO_SET_M_NAME_OFFSET UNITYSDK_OFFSET(0x60FD550)
#define MONITORERRORINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x60FCE70)
#define MONITORERRORINFO__CTOR_2_OFFSET UNITYSDK_OFFSET(0x60FD300)
#define MONITORERRORINFO__CTOR_3_OFFSET UNITYSDK_OFFSET(0x60FCE60)
#define MONITORERRORINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x60FCD70)

inline static constexpr unsigned int MonitorErrorInfo_TypeDefinitionIndex = 55809;

class MonitorErrorInfo : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONITORERRORINFO__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* F87B1F179A4C333F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONITORERRORINFO__CTOR_1_OFFSET))(this, F87B1F179A4C333F);
	}

	::System::Void _ctor_2(::System::String* F87B1F179A4C333F, ::System::String* BAC10DF64E671173)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MONITORERRORINFO__CTOR_2_OFFSET))(this, F87B1F179A4C333F, BAC10DF64E671173);
	}

	::System::Void _ctor_3(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MONITORERRORINFO__CTOR_3_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONITORERRORINFO_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::String* get_m_message()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONITORERRORINFO_GET_M_MESSAGE_OFFSET))(this);
	}

	::System::Void set_m_message(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONITORERRORINFO_SET_M_MESSAGE_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::IntPtr getCPtr(::MonitorErrorInfo* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::MonitorErrorInfo*))((::PBYTE)hIl2Cpp + MONITORERRORINFO_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void set_m_name(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONITORERRORINFO_SET_M_NAME_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONITORERRORINFO_FINALIZE_OFFSET))(this);
	}

	::System::String* get_m_name()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONITORERRORINFO_GET_M_NAME_OFFSET))(this);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONITORERRORINFO_DISPOSE_1_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONITORERRORINFO_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}
};
