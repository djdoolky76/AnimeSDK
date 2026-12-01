#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LKFLLOIPLKC;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define MONBCBMIMFC_NIGCBJOEHGK_MAFMHKPPFNO_OFFSET UNITYSDK_OFFSET(0x14921C40)
#define MONBCBMIMFC_NIGCBJOEHGK_POBEDHJHDCF_OFFSET UNITYSDK_OFFSET(0x14921C30)
#define MONBCBMIMFC_NIGCBJOEHGK__CTOR_OFFSET UNITYSDK_OFFSET(0x14921C20)

inline static constexpr unsigned int MONBCBMIMFC_NIGCBJOEHGK_TypeDefinitionIndex = 60418;

class MONBCBMIMFC_NIGCBJOEHGK : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::GNLPHIKEIML_1<::LKFLLOIPLKC*>*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NIGCBJOEHGK__CTOR_OFFSET))(this);
	}

	::System::Void POBEDHJHDCF(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NIGCBJOEHGK_POBEDHJHDCF_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void MAFMHKPPFNO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NIGCBJOEHGK_MAFMHKPPFNO_OFFSET))(this, KGJJFADDCOI);
	}
};
