#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JBOGLLGBIMO;
namespace System { template <typename T> class Action_1; }

#define JEDCNOBLDKA_OAPPLDDOPFJ_FDFEKKNDAGC_OFFSET UNITYSDK_OFFSET(0x19ED49F0)
#define JEDCNOBLDKA_OAPPLDDOPFJ_HMCKEGFGEJA_OFFSET UNITYSDK_OFFSET(0x19ED4C10)
#define JEDCNOBLDKA_OAPPLDDOPFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19ED49E0)

inline static constexpr unsigned int JEDCNOBLDKA_OAPPLDDOPFJ_TypeDefinitionIndex = 80784;

class JEDCNOBLDKA_OAPPLDDOPFJ : public ::System::Object
{
public:
	::System::Action_1<::JBOGLLGBIMO*>* AJICOLNMHCO; // 0x10
	::System::Action_1<::JBOGLLGBIMO*>* GGLIFLCPICC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_OAPPLDDOPFJ__CTOR_OFFSET))(this);
	}

	::System::Void FDFEKKNDAGC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_OAPPLDDOPFJ_FDFEKKNDAGC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HMCKEGFGEJA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_OAPPLDDOPFJ_HMCKEGFGEJA_OFFSET))(this, KGJJFADDCOI);
	}
};
