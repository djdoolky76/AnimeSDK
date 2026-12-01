#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UI/Extension/TitleShowType.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }

#define NGHEILFBPCH_NFDMCEANKDM_FPFPDBIIHMG_OFFSET UNITYSDK_OFFSET(0x81B2E0)
#define NGHEILFBPCH_NFDMCEANKDM_HFKNDBFKIIL_1_OFFSET UNITYSDK_OFFSET(0x81B540)
#define NGHEILFBPCH_NFDMCEANKDM_HFKNDBFKIIL_OFFSET UNITYSDK_OFFSET(0x81B440)
#define NGHEILFBPCH_NFDMCEANKDM_IDHAINLAOOP_OFFSET UNITYSDK_OFFSET(0x81B3C0)
#define NGHEILFBPCH_NFDMCEANKDM_KEEJOLBNKNC_OFFSET UNITYSDK_OFFSET(0x81B4C0)
#define NGHEILFBPCH_NFDMCEANKDM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x81B330)
#define NGHEILFBPCH_NFDMCEANKDM_OEBPIFFEBNL_OFFSET UNITYSDK_OFFSET(0x81B340)
#define NGHEILFBPCH_NFDMCEANKDM__CTOR_OFFSET UNITYSDK_OFFSET(0x81B2C0)

inline static constexpr unsigned int NGHEILFBPCH_NFDMCEANKDM_TypeDefinitionIndex = 47794;

struct alignas(8) NGHEILFBPCH_NFDMCEANKDM
{
	::System::Int32 DKGGMKEPPHO; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action* HOIAPEEAOPE; // 0x18
	::Il2CppArray<::System::Object*>* CNPGELPIJII; // 0x20
	::System::Int64 JDMBGKJBIAK; // 0x28
	::UnityEngine::UI::Extension::TitleShowType LDKBPNEKPNM; // 0x30
	::System::Byte _padding1[0x4];
	::System::String* FNHHJJOLDMM; // 0x38
	::System::Boolean FOLADIKFDJO; // 0x40
	::System::Byte _padding2[0x7];
	::MoleMole::UIGeneralTipsPopWindowController* NAOPKDAAOBL; // 0x48

	::System::Void _ctor(::System::Int32 FBBHBJOKNME)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM__CTOR_OFFSET))(this, FBBHBJOKNME);
	}

	::Il2CppArray<::System::Object*>* FPFPDBIIHMG()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM_FPFPDBIIHMG_OFFSET))(this);
	}

	::MoleMole::UIGeneralTipsPopWindowController* NEEPDNJDOEE()
	{
		return ((::MoleMole::UIGeneralTipsPopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM_NEEPDNJDOEE_OFFSET))(this);
	}

	/*
	::NGHEILFBPCH_NFDMCEANKDM OEBPIFFEBNL(::System::Action* MIBJKEJKJFC)
	{
		return ((::NGHEILFBPCH_NFDMCEANKDM(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM_OEBPIFFEBNL_OFFSET))(this, MIBJKEJKJFC);
	}
	*/

	/*
	::NGHEILFBPCH_NFDMCEANKDM IDHAINLAOOP(::Il2CppArray<::System::Object*>* JKPKOLGAMFD)
	{
		return ((::NGHEILFBPCH_NFDMCEANKDM(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM_IDHAINLAOOP_OFFSET))(this, JKPKOLGAMFD);
	}
	*/

	/*
	::NGHEILFBPCH_NFDMCEANKDM HFKNDBFKIIL(::UnityEngine::UI::Extension::TitleShowType OJBELMGLKCH)
	{
		return ((::NGHEILFBPCH_NFDMCEANKDM(*)(::PVOID, ::UnityEngine::UI::Extension::TitleShowType))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM_HFKNDBFKIIL_OFFSET))(this, OJBELMGLKCH);
	}
	*/

	/*
	::NGHEILFBPCH_NFDMCEANKDM KEEJOLBNKNC(::System::Int64 BPKIIIDFJAN)
	{
		return ((::NGHEILFBPCH_NFDMCEANKDM(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM_KEEJOLBNKNC_OFFSET))(this, BPKIIIDFJAN);
	}
	*/

	/*
	::NGHEILFBPCH_NFDMCEANKDM HFKNDBFKIIL_1(::System::String* DMJLEMGDCAC)
	{
		return ((::NGHEILFBPCH_NFDMCEANKDM(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFDMCEANKDM_HFKNDBFKIIL_1_OFFSET))(this, DMJLEMGDCAC);
	}
	*/
};
