#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPOOINGDKOL;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
template <typename T> class GNLPHIKEIML_1;

#define MONBCBMIMFC_KKBECOBPLCH_DNMBKEPJODO_OFFSET UNITYSDK_OFFSET(0x16BC09F0)
#define MONBCBMIMFC_KKBECOBPLCH_GJDNGDMCKIK_OFFSET UNITYSDK_OFFSET(0x16BC0970)
#define MONBCBMIMFC_KKBECOBPLCH__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC0960)

inline static constexpr unsigned int MONBCBMIMFC_KKBECOBPLCH_TypeDefinitionIndex = 60391;

class MONBCBMIMFC_KKBECOBPLCH : public ::System::Object
{
public:
	::System::Action_2<::GNLPHIKEIML_1<::BPOOINGDKOL*>*, ::System::Boolean>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KKBECOBPLCH__CTOR_OFFSET))(this);
	}

	::System::Void GJDNGDMCKIK(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KKBECOBPLCH_GJDNGDMCKIK_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DNMBKEPJODO(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KKBECOBPLCH_DNMBKEPJODO_OFFSET))(this, DLJMODDIHLD);
	}
};
