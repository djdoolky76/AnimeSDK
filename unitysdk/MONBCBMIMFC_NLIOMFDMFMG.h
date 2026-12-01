#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class IIIDIAOACIK;
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_NLIOMFDMFMG_GBENOMADGHL_OFFSET UNITYSDK_OFFSET(0x15D76690)
#define MONBCBMIMFC_NLIOMFDMFMG_OLGODNEFNGL_OFFSET UNITYSDK_OFFSET(0x15D76780)
#define MONBCBMIMFC_NLIOMFDMFMG__CTOR_OFFSET UNITYSDK_OFFSET(0x15D76680)

inline static constexpr unsigned int MONBCBMIMFC_NLIOMFDMFMG_TypeDefinitionIndex = 60408;

class MONBCBMIMFC_NLIOMFDMFMG : public ::System::Object
{
public:
	::System::Action_1<::IIIDIAOACIK*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NLIOMFDMFMG__CTOR_OFFSET))(this);
	}

	::System::Void GBENOMADGHL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NLIOMFDMFMG_GBENOMADGHL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OLGODNEFNGL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NLIOMFDMFMG_OLGODNEFNGL_OFFSET))(this, KGJJFADDCOI);
	}
};
