#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class IHHEICLCCLB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_ENKAJCJJPLG_IGFAEEAAOOD_OFFSET UNITYSDK_OFFSET(0x1305C6A0)
#define HKLGMDKJBJG_ENKAJCJJPLG_MPMGLLJIICJ_OFFSET UNITYSDK_OFFSET(0x1305C800)
#define HKLGMDKJBJG_ENKAJCJJPLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1305C690)

inline static constexpr unsigned int HKLGMDKJBJG_ENKAJCJJPLG_TypeDefinitionIndex = 90802;

class HKLGMDKJBJG_ENKAJCJJPLG : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::IHHEICLCCLB*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ENKAJCJJPLG__CTOR_OFFSET))(this);
	}

	::System::Void IGFAEEAAOOD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ENKAJCJJPLG_IGFAEEAAOOD_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MPMGLLJIICJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ENKAJCJJPLG_MPMGLLJIICJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
