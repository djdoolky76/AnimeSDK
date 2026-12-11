#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E2199C3DE9E48E1D_FadeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E27D5708930DA0C5.h"

class E2199C3DE9E48E1D;
namespace System { class Action; }
namespace miHoYo::HYG::Cutscene { class CutsceneManager; }
namespace miHoYo::HYG::Cutscene { class CutsceneTask; }

#define E5DA22135C2B95A9_E943172B738FDE51_OFFSET UNITYSDK_OFFSET(0xC7FEF40)
#define E5DA22135C2B95A9_EA54F9DA284216F0_OFFSET UNITYSDK_OFFSET(0xC7FF060)
#define E5DA22135C2B95A9__CTOR_OFFSET UNITYSDK_OFFSET(0xC7FF050)

inline static constexpr unsigned int E5DA22135C2B95A9_TypeDefinitionIndex = 14371;

class E5DA22135C2B95A9 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5DA22135C2B95A9__CTOR_OFFSET))(this);
	}

	static ::miHoYo::HYG::Cutscene::CutsceneTask* E943172B738FDE51(::miHoYo::HYG::Cutscene::CutsceneManager* E2A7541B53137C75, ::E27D5708930DA0C5& EEC873111E336D0B)
	{
		return ((::miHoYo::HYG::Cutscene::CutsceneTask*(*)(::miHoYo::HYG::Cutscene::CutsceneManager*, ::E27D5708930DA0C5&))((::PBYTE)hIl2Cpp + E5DA22135C2B95A9_E943172B738FDE51_OFFSET))(E2A7541B53137C75, EEC873111E336D0B);
	}

	static ::E2199C3DE9E48E1D* EA54F9DA284216F0(::miHoYo::HYG::Cutscene::CutsceneManager* E2A7541B53137C75, ::System::Single AFD5C6E23FE127FA, ::E2199C3DE9E48E1D_FadeType B06BC2D6011F9A95, ::System::Action* F0CC2C5D0F5B8A2F)
	{
		return ((::E2199C3DE9E48E1D*(*)(::miHoYo::HYG::Cutscene::CutsceneManager*, ::System::Single, ::E2199C3DE9E48E1D_FadeType, ::System::Action*))((::PBYTE)hIl2Cpp + E5DA22135C2B95A9_EA54F9DA284216F0_OFFSET))(E2A7541B53137C75, AFD5C6E23FE127FA, B06BC2D6011F9A95, F0CC2C5D0F5B8A2F);
	}
};
