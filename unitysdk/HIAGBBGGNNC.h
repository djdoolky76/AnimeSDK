#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLBCAAJKIFJ.h"

class FIAEOACJNBM;
class MMIMGGBDPOF;
namespace MoleMole { class BubbleGroupPlayGraphContent; }
namespace System { class Action; }

#define HIAGBBGGNNC_DCHCBIENDFD_OFFSET UNITYSDK_OFFSET(0xCFFB960)
#define HIAGBBGGNNC_HBNEOOFEAEN_OFFSET UNITYSDK_OFFSET(0xCFFBBE0)
#define HIAGBBGGNNC_HBNKNDAPEKE_OFFSET UNITYSDK_OFFSET(0xCFFBA00)
#define HIAGBBGGNNC__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFB890)

inline static constexpr unsigned int HIAGBBGGNNC_TypeDefinitionIndex = 86647;

class HIAGBBGGNNC : public ::CLBCAAJKIFJ
{
public:
	::System::Int32 LCEPGOEFNCI; // 0x60

	::System::Void _ctor(::System::Int32 LCEPGOEFNCI, ::System::Action* PHMBKKENENG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + HIAGBBGGNNC__CTOR_OFFSET))(this, LCEPGOEFNCI, PHMBKKENENG);
	}

	::MMIMGGBDPOF* DCHCBIENDFD()
	{
		return ((::MMIMGGBDPOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAGBBGGNNC_DCHCBIENDFD_OFFSET))(this);
	}

	::FIAEOACJNBM* HBNKNDAPEKE(::MoleMole::BubbleGroupPlayGraphContent* FKGELHNAGCC, ::System::Int32 OLKDJEPPEEG)
	{
		return ((::FIAEOACJNBM*(*)(::PVOID, ::MoleMole::BubbleGroupPlayGraphContent*, ::System::Int32))((::PBYTE)hIl2Cpp + HIAGBBGGNNC_HBNKNDAPEKE_OFFSET))(this, FKGELHNAGCC, OLKDJEPPEEG);
	}

	::FIAEOACJNBM* HBNEOOFEAEN(::MoleMole::BubbleGroupPlayGraphContent* JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::FIAEOACJNBM*(*)(::PVOID, ::MoleMole::BubbleGroupPlayGraphContent*, ::System::Int32))((::PBYTE)hIl2Cpp + HIAGBBGGNNC_HBNEOOFEAEN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
