#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class Ak3dData;
class AkBehavioralPositioningData;

#define AKPOSITIONINGDATA_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x60FA070)
#define AKPOSITIONINGDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x60FA1A0)
#define AKPOSITIONINGDATA_FINALIZE_OFFSET UNITYSDK_OFFSET(0x60FA370)
#define AKPOSITIONINGDATA_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60F9DC0)
#define AKPOSITIONINGDATA_GET_BEHAVIORAL_OFFSET UNITYSDK_OFFSET(0x60F9DD0)
#define AKPOSITIONINGDATA_GET_THREED_OFFSET UNITYSDK_OFFSET(0x60F9B60)
#define AKPOSITIONINGDATA_SETCPTR_OFFSET UNITYSDK_OFFSET(0x60FA030)
#define AKPOSITIONINGDATA_SET_BEHAVIORAL_OFFSET UNITYSDK_OFFSET(0x60F9CA0)
#define AKPOSITIONINGDATA_SET_THREED_OFFSET UNITYSDK_OFFSET(0x60F9F20)
#define AKPOSITIONINGDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x60FA190)
#define AKPOSITIONINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x60FA0A0)

inline static constexpr unsigned int AkPositioningData_TypeDefinitionIndex = 55801;

class AkPositioningData : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA__CTOR_1_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::Ak3dData* get_threeD()
	{
		return ((::Ak3dData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_GET_THREED_OFFSET))(this);
	}

	::System::Void set_behavioral(::AkBehavioralPositioningData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::AkBehavioralPositioningData*))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_SET_BEHAVIORAL_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::IntPtr getCPtr(::AkPositioningData* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkPositioningData*))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::AkBehavioralPositioningData* get_behavioral()
	{
		return ((::AkBehavioralPositioningData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_GET_BEHAVIORAL_OFFSET))(this);
	}

	::System::Void set_threeD(::Ak3dData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Ak3dData*))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_SET_THREED_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_FINALIZE_OFFSET))(this);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPOSITIONINGDATA_DISPOSE_1_OFFSET))(this);
	}
};
