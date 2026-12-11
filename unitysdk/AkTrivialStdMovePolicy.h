#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKTRIVIALSTDMOVEPOLICY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x60F5560)
#define AKTRIVIALSTDMOVEPOLICY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x60F5390)
#define AKTRIVIALSTDMOVEPOLICY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x60F5780)
#define AKTRIVIALSTDMOVEPOLICY_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60F5670)
#define AKTRIVIALSTDMOVEPOLICY_ISTRIVIAL_OFFSET UNITYSDK_OFFSET(0x60F5590)
#define AKTRIVIALSTDMOVEPOLICY_SETCPTR_OFFSET UNITYSDK_OFFSET(0x60F57F0)
#define AKTRIVIALSTDMOVEPOLICY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x60F5690)
#define AKTRIVIALSTDMOVEPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x60F5680)

inline static constexpr unsigned int AkTrivialStdMovePolicy_TypeDefinitionIndex = 55794;

class AkTrivialStdMovePolicy : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY__CTOR_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY__CTOR_1_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY_DISPOSE_1_OFFSET))(this);
	}

	static ::System::Boolean IsTrivial()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY_ISTRIVIAL_OFFSET))();
	}

	static ::System::IntPtr getCPtr(::AkTrivialStdMovePolicy* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkTrivialStdMovePolicy*))((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY_FINALIZE_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKTRIVIALSTDMOVEPOLICY_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}
};
