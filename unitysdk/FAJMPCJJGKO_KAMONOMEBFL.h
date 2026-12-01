#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class KFBMALJDACO;
class LKPKAOKDFFN;
namespace MoleMole { class UIUrbanMapPageContext; }
namespace MoleMole { class UIUrbanMapPageController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define FAJMPCJJGKO_KAMONOMEBFL_ANFAFFNBAIE_OFFSET UNITYSDK_OFFSET(0x19F552F0)
#define FAJMPCJJGKO_KAMONOMEBFL_GOAGHMNBBFH_OFFSET UNITYSDK_OFFSET(0x19F551A0)
#define FAJMPCJJGKO_KAMONOMEBFL_LDAMBINEHEO_OFFSET UNITYSDK_OFFSET(0x19F54E10)
#define FAJMPCJJGKO_KAMONOMEBFL__CTOR_OFFSET UNITYSDK_OFFSET(0x19F54E00)

inline static constexpr unsigned int FAJMPCJJGKO_KAMONOMEBFL_TypeDefinitionIndex = 90115;

class FAJMPCJJGKO_KAMONOMEBFL : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapPageContext* JFOCNGJBBPF; // 0x10
	::System::Action_1<::LKPKAOKDFFN*>* GDOGEABLGGD; // 0x18
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x20
	::System::Action_1<::LKPKAOKDFFN*>* DKNPACKFMGM; // 0x28
	::System::Action* NLKHDMLPDGB; // 0x30
	::MoleMole::UIUrbanMapPageController* GCEIEJJHKGD; // 0x38
	::System::Boolean NPNPLBJIPAM; // 0x40
	::System::Byte _padding0[0x3];
	::System::UInt32 GFMJHCGMEEC; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KAMONOMEBFL__CTOR_OFFSET))(this);
	}

	::System::Void LDAMBINEHEO(::LKPKAOKDFFN* JIBDKNGEHIE)
	{
		return ((::System::Void(*)(::PVOID, ::LKPKAOKDFFN*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KAMONOMEBFL_LDAMBINEHEO_OFFSET))(this, JIBDKNGEHIE);
	}

	::System::Void GOAGHMNBBFH(::LKPKAOKDFFN* JIBDKNGEHIE)
	{
		return ((::System::Void(*)(::PVOID, ::LKPKAOKDFFN*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KAMONOMEBFL_GOAGHMNBBFH_OFFSET))(this, JIBDKNGEHIE);
	}

	::System::Void ANFAFFNBAIE(::KFBMALJDACO* COHPLDFNPIK)
	{
		return ((::System::Void(*)(::PVOID, ::KFBMALJDACO*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KAMONOMEBFL_ANFAFFNBAIE_OFFSET))(this, COHPLDFNPIK);
	}
};
