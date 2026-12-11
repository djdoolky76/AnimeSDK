#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKSTDMOVEPOLICY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x6113180)
#define AKSTDMOVEPOLICY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6112DD0)
#define AKSTDMOVEPOLICY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x6113200)
#define AKSTDMOVEPOLICY_GETCPTR_OFFSET UNITYSDK_OFFSET(0x61131F0)
#define AKSTDMOVEPOLICY_ISTRIVIAL_OFFSET UNITYSDK_OFFSET(0x6112FA0)
#define AKSTDMOVEPOLICY_SETCPTR_OFFSET UNITYSDK_OFFSET(0x61131B0)
#define AKSTDMOVEPOLICY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6113170)
#define AKSTDMOVEPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x6113080)

inline static constexpr unsigned int AkStdMovePolicy_TypeDefinitionIndex = 55847;

class AkStdMovePolicy : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY__CTOR_1_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	static ::System::Boolean IsTrivial()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY_ISTRIVIAL_OFFSET))();
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY_DISPOSE_1_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	static ::System::IntPtr getCPtr(::AkStdMovePolicy* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkStdMovePolicy*))((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSTDMOVEPOLICY_FINALIZE_OFFSET))(this);
	}
};
