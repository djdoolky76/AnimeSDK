#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKTRIANGLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x60FB1C0)
#define AKTRIANGLE_CLONE_OFFSET UNITYSDK_OFFSET(0x60FBB90)
#define AKTRIANGLE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x60FB6D0)
#define AKTRIANGLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x60FAFE0)
#define AKTRIANGLE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x60FB010)
#define AKTRIANGLE_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60FB2B0)
#define AKTRIANGLE_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x60FB5F0)
#define AKTRIANGLE_GET_POINT0_OFFSET UNITYSDK_OFFSET(0x60FB4C0)
#define AKTRIANGLE_GET_POINT1_OFFSET UNITYSDK_OFFSET(0x60FB8A0)
#define AKTRIANGLE_GET_POINT2_OFFSET UNITYSDK_OFFSET(0x60FAE00)
#define AKTRIANGLE_GET_SURFACE_OFFSET UNITYSDK_OFFSET(0x60FAEF0)
#define AKTRIANGLE_SETCPTR_OFFSET UNITYSDK_OFFSET(0x60FB5B0)
#define AKTRIANGLE_SET_POINT0_OFFSET UNITYSDK_OFFSET(0x60FBA90)
#define AKTRIANGLE_SET_POINT1_OFFSET UNITYSDK_OFFSET(0x60FB3C0)
#define AKTRIANGLE_SET_POINT2_OFFSET UNITYSDK_OFFSET(0x60FB2C0)
#define AKTRIANGLE_SET_SURFACE_OFFSET UNITYSDK_OFFSET(0x60FB990)
#define AKTRIANGLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x60FBCA0)
#define AKTRIANGLE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x60FB1B0)
#define AKTRIANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x60FB080)

inline static constexpr unsigned int AkTriangle_TypeDefinitionIndex = 55806;

class AkTriangle : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::UInt16 F5E7D86B15A8C3B7, ::System::UInt16 FA1AD7FCD7B2B55D, ::System::UInt16 EBD2F57791FF478E, ::System::UInt16 E318F013E480A1B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + AKTRIANGLE__CTOR_OFFSET))(this, F5E7D86B15A8C3B7, FA1AD7FCD7B2B55D, EBD2F57791FF478E, E318F013E480A1B3);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKTRIANGLE__CTOR_2_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::UInt16 get_point2()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE_GET_POINT2_OFFSET))(this);
	}

	::System::UInt16 get_surface()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE_GET_SURFACE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE_DISPOSE_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE_FINALIZE_OFFSET))(this);
	}

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE_CLEAR_OFFSET))(this);
	}

	static ::System::IntPtr getCPtr(::AkTriangle* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkTriangle*))((::PBYTE)hIl2Cpp + AKTRIANGLE_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void set_point2(::System::UInt16 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + AKTRIANGLE_SET_POINT2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_point1(::System::UInt16 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + AKTRIANGLE_SET_POINT1_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt16 get_point0()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE_GET_POINT0_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKTRIANGLE_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	static ::System::Int32 GetSizeOf()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AKTRIANGLE_GETSIZEOF_OFFSET))();
	}

	::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKTRIANGLE_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
	}

	::System::UInt16 get_point1()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIANGLE_GET_POINT1_OFFSET))(this);
	}

	::System::Void set_surface(::System::UInt16 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + AKTRIANGLE_SET_SURFACE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_point0(::System::UInt16 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + AKTRIANGLE_SET_POINT0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Clone(::AkTriangle* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::AkTriangle*))((::PBYTE)hIl2Cpp + AKTRIANGLE_CLONE_OFFSET))(this, EA7DFFDE8620248D);
	}
};
