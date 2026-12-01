#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HMPDDFOKCCB_AFEEGFCGJNF_JMJOFMBCOAJ_OFFSET UNITYSDK_OFFSET(0x178DCC60)
#define HMPDDFOKCCB_AFEEGFCGJNF_KFENCCGKFCN_OFFSET UNITYSDK_OFFSET(0x178DCC70)
#define HMPDDFOKCCB_AFEEGFCGJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x178DCC50)

inline static constexpr unsigned int HMPDDFOKCCB_AFEEGFCGJNF_TypeDefinitionIndex = 55082;

class HMPDDFOKCCB_AFEEGFCGJNF : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDDFOKCCB_AFEEGFCGJNF__CTOR_OFFSET))(this);
	}

	::System::Void JMJOFMBCOAJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HMPDDFOKCCB_AFEEGFCGJNF_JMJOFMBCOAJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KFENCCGKFCN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HMPDDFOKCCB_AFEEGFCGJNF_KFENCCGKFCN_OFFSET))(this, KGJJFADDCOI);
	}
};
