#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NNNACICJHKE;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_DOLBGMOMKFH_ELNNDMGEKDJ_OFFSET UNITYSDK_OFFSET(0x14921B70)
#define MONBCBMIMFC_DOLBGMOMKFH_IKHBBCHENPN_OFFSET UNITYSDK_OFFSET(0x14921BF0)
#define MONBCBMIMFC_DOLBGMOMKFH__CTOR_OFFSET UNITYSDK_OFFSET(0x14921B60)

inline static constexpr unsigned int MONBCBMIMFC_DOLBGMOMKFH_TypeDefinitionIndex = 60428;

class MONBCBMIMFC_DOLBGMOMKFH : public ::System::Object
{
public:
	::System::Action_1<::NNNACICJHKE*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DOLBGMOMKFH__CTOR_OFFSET))(this);
	}

	::System::Void ELNNDMGEKDJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DOLBGMOMKFH_ELNNDMGEKDJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void IKHBBCHENPN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DOLBGMOMKFH_IKHBBCHENPN_OFFSET))(this, DLJMODDIHLD);
	}
};
