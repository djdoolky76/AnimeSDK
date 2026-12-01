#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AFGOFMJGIIC_IFJBMNMALPB_CPGBFPMIPNI_OFFSET UNITYSDK_OFFSET(0x13A7E3E0)
#define AFGOFMJGIIC_IFJBMNMALPB_FMNGOKNOJLM_OFFSET UNITYSDK_OFFSET(0x13A7E3C0)
#define AFGOFMJGIIC_IFJBMNMALPB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A7E3B0)

inline static constexpr unsigned int AFGOFMJGIIC_IFJBMNMALPB_TypeDefinitionIndex = 88995;

class AFGOFMJGIIC_IFJBMNMALPB : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_IFJBMNMALPB__CTOR_OFFSET))(this);
	}

	::System::Void FMNGOKNOJLM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_IFJBMNMALPB_FMNGOKNOJLM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CPGBFPMIPNI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_IFJBMNMALPB_CPGBFPMIPNI_OFFSET))(this, OOFOCBNMLHG);
	}
};
