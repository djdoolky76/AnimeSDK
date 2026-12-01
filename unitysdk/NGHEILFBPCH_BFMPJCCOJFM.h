#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGHEILFBPCH_JMBOKCIIINO;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define NGHEILFBPCH_BFMPJCCOJFM_CJDLINBFHPA_OFFSET UNITYSDK_OFFSET(0x13554040)
#define NGHEILFBPCH_BFMPJCCOJFM_DCPDHJKONLL_OFFSET UNITYSDK_OFFSET(0x13554190)
#define NGHEILFBPCH_BFMPJCCOJFM_EBPHIHHLCDH_OFFSET UNITYSDK_OFFSET(0x135540E0)
#define NGHEILFBPCH_BFMPJCCOJFM__CTOR_OFFSET UNITYSDK_OFFSET(0x13554030)

inline static constexpr unsigned int NGHEILFBPCH_BFMPJCCOJFM_TypeDefinitionIndex = 47725;

class NGHEILFBPCH_BFMPJCCOJFM : public ::System::Object
{
public:
	::NGHEILFBPCH_JMBOKCIIINO* JOKIHLJDNPP; // 0x10
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_BFMPJCCOJFM__CTOR_OFFSET))(this);
	}

	::System::Void CJDLINBFHPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_BFMPJCCOJFM_CJDLINBFHPA_OFFSET))(this);
	}

	::System::Void EBPHIHHLCDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_BFMPJCCOJFM_EBPHIHHLCDH_OFFSET))(this);
	}

	::System::Void DCPDHJKONLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_BFMPJCCOJFM_DCPDHJKONLL_OFFSET))(this);
	}
};
