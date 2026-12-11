#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKRAMP_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x6103860)
#define AKRAMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6103BA0)
#define AKRAMP_FINALIZE_OFFSET UNITYSDK_OFFSET(0x61036C0)
#define AKRAMP_GETCPTR_OFFSET UNITYSDK_OFFSET(0x6103D70)
#define AKRAMP_GET_FNEXT_OFFSET UNITYSDK_OFFSET(0x6103890)
#define AKRAMP_GET_FPREV_OFFSET UNITYSDK_OFFSET(0x6103730)
#define AKRAMP_SETCPTR_OFFSET UNITYSDK_OFFSET(0x6103820)
#define AKRAMP_SET_FNEXT_OFFSET UNITYSDK_OFFSET(0x6103980)
#define AKRAMP_SET_FPREV_OFFSET UNITYSDK_OFFSET(0x6103A90)
#define AKRAMP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61036B0)
#define AKRAMP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x6103D80)
#define AKRAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x61035C0)

inline static constexpr unsigned int AkRamp_TypeDefinitionIndex = 55815;

class AkRamp : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRAMP__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKRAMP__CTOR_1_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_2(::System::Single AE562CDA4E620FE9, ::System::Single F20921B85410F505)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKRAMP__CTOR_2_OFFSET))(this, AE562CDA4E620FE9, F20921B85410F505);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRAMP_FINALIZE_OFFSET))(this);
	}

	::System::Single get_fPrev()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRAMP_GET_FPREV_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKRAMP_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Single get_fNext()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRAMP_GET_FNEXT_OFFSET))(this);
	}

	::System::Void set_fNext(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKRAMP_SET_FNEXT_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_fPrev(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKRAMP_SET_FPREV_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKRAMP_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	static ::System::IntPtr getCPtr(::AkRamp* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkRamp*))((::PBYTE)hIl2Cpp + AKRAMP_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRAMP_DISPOSE_1_OFFSET))(this);
	}
};
