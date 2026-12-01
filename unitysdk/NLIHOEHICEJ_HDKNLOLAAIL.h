#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJHNEAGDOHB;
namespace System { class Action; }

#define NLIHOEHICEJ_HDKNLOLAAIL_DOFACOOHGOC_OFFSET UNITYSDK_OFFSET(0xE54A170)
#define NLIHOEHICEJ_HDKNLOLAAIL__CTOR_OFFSET UNITYSDK_OFFSET(0xE54A160)

inline static constexpr unsigned int NLIHOEHICEJ_HDKNLOLAAIL_TypeDefinitionIndex = 39399;

class NLIHOEHICEJ_HDKNLOLAAIL : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HDKNLOLAAIL__CTOR_OFFSET))(this);
	}

	::System::Void DOFACOOHGOC(::FJHNEAGDOHB* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FJHNEAGDOHB*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HDKNLOLAAIL_DOFACOOHGOC_OFFSET))(this, OOFOCBNMLHG);
	}
};
