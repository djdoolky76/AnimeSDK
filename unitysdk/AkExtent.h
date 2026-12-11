#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKEXTENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x615A2E0)
#define AKEXTENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x615A190)
#define AKEXTENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x615A4B0)
#define AKEXTENT_GETCPTR_OFFSET UNITYSDK_OFFSET(0x6142060)
#define AKEXTENT_GET_HALFDEPTH_OFFSET UNITYSDK_OFFSET(0x615A440)
#define AKEXTENT_GET_HALFHEIGHT_OFFSET UNITYSDK_OFFSET(0x615A660)
#define AKEXTENT_GET_HALFWIDTH_OFFSET UNITYSDK_OFFSET(0x615A310)
#define AKEXTENT_SETCPTR_OFFSET UNITYSDK_OFFSET(0x615A520)
#define AKEXTENT_SET_HALFDEPTH_OFFSET UNITYSDK_OFFSET(0x615A5E0)
#define AKEXTENT_SET_HALFHEIGHT_OFFSET UNITYSDK_OFFSET(0x615A110)
#define AKEXTENT_SET_HALFWIDTH_OFFSET UNITYSDK_OFFSET(0x615A560)
#define AKEXTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x615A430)
#define AKEXTENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x615A6D0)
#define AKEXTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x615A380)

inline static constexpr unsigned int AkExtent_TypeDefinitionIndex = 55896;

class AkExtent : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::Single AFC3C1B16B74925C, ::System::Single EE4368A789EA216F, ::System::Single B9D0376A725A5A7D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKEXTENT__CTOR_OFFSET))(this, AFC3C1B16B74925C, EE4368A789EA216F, B9D0376A725A5A7D);
	}

	::System::Void _ctor_1(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKEXTENT__CTOR_1_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEXTENT__CTOR_2_OFFSET))(this);
	}

	::System::Void set_halfHeight(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKEXTENT_SET_HALFHEIGHT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKEXTENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEXTENT_DISPOSE_1_OFFSET))(this);
	}

	static ::System::IntPtr getCPtr(::AkExtent* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkExtent*))((::PBYTE)hIl2Cpp + AKEXTENT_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Single get_halfWidth()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEXTENT_GET_HALFWIDTH_OFFSET))(this);
	}

	::System::Single get_halfDepth()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEXTENT_GET_HALFDEPTH_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEXTENT_FINALIZE_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKEXTENT_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Void set_halfWidth(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKEXTENT_SET_HALFWIDTH_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_halfDepth(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKEXTENT_SET_HALFDEPTH_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single get_halfHeight()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEXTENT_GET_HALFHEIGHT_OFFSET))(this);
	}
};
