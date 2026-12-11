#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkTransform;

#define AK3DDATA_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x60F5200)
#define AK3DDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x60F4F00)
#define AK3DDATA_FINALIZE_OFFSET UNITYSDK_OFFSET(0x60F5320)
#define AK3DDATA_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60F4C00)
#define AK3DDATA_GET_FOCUS_OFFSET UNITYSDK_OFFSET(0x60F5230)
#define AK3DDATA_GET_SPREAD_OFFSET UNITYSDK_OFFSET(0x60F50D0)
#define AK3DDATA_GET_UEMITTERCHANNELMASK_OFFSET UNITYSDK_OFFSET(0x60F4D10)
#define AK3DDATA_GET_XFORM_OFFSET UNITYSDK_OFFSET(0x60F4770)
#define AK3DDATA_SETCPTR_OFFSET UNITYSDK_OFFSET(0x60F51C0)
#define AK3DDATA_SET_FOCUS_OFFSET UNITYSDK_OFFSET(0x60F4AF0)
#define AK3DDATA_SET_SPREAD_OFFSET UNITYSDK_OFFSET(0x60F49E0)
#define AK3DDATA_SET_UEMITTERCHANNELMASK_OFFSET UNITYSDK_OFFSET(0x60F4C10)
#define AK3DDATA_SET_XFORM_OFFSET UNITYSDK_OFFSET(0x60F48C0)
#define AK3DDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x60F4E10)
#define AK3DDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x60F4E00)

inline static constexpr unsigned int Ak3dData_TypeDefinitionIndex = 55793;

class Ak3dData : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AK3DDATA__CTOR_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK3DDATA__CTOR_1_OFFSET))(this);
	}

	::AkTransform* get_xform()
	{
		return ((::AkTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AK3DDATA_GET_XFORM_OFFSET))(this);
	}

	::System::Void set_xform(::AkTransform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::AkTransform*))((::PBYTE)hIl2Cpp + AK3DDATA_SET_XFORM_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_spread(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AK3DDATA_SET_SPREAD_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_focus(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AK3DDATA_SET_FOCUS_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::IntPtr getCPtr(::Ak3dData* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::Ak3dData*))((::PBYTE)hIl2Cpp + AK3DDATA_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void set_uEmitterChannelMask(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AK3DDATA_SET_UEMITTERCHANNELMASK_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 get_uEmitterChannelMask()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AK3DDATA_GET_UEMITTERCHANNELMASK_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AK3DDATA_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Single get_spread()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AK3DDATA_GET_SPREAD_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AK3DDATA_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Single get_focus()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AK3DDATA_GET_FOCUS_OFFSET))(this);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK3DDATA_DISPOSE_1_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK3DDATA_FINALIZE_OFFSET))(this);
	}
};
