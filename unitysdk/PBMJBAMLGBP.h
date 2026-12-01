#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole::Config { class ConfigZipLine_ConfigExitPointSelection_NavMesh; }

#define PBMJBAMLGBP_AGBIAEFJCDG_OFFSET UNITYSDK_OFFSET(0x840E00)
#define PBMJBAMLGBP_PLMCALNIJMF_OFFSET UNITYSDK_OFFSET(0x840DF0)

inline static constexpr unsigned int PBMJBAMLGBP_TypeDefinitionIndex = 67893;

struct alignas(8) PBMJBAMLGBP
{
	::MoleMole::Config::ConfigZipLine_ConfigExitPointSelection_NavMesh* PAGMKJKPCBE; // 0x10
	::FluffyUnderware::Curvy::CurvySpline* BIDICOHGHDA; // 0x18
	::System::Single PBNKKKNHBON; // 0x20
	::System::Single NAPMMKKDGAI; // 0x24
	::UnityEngine::Vector3 HHDIKEMPELJ; // 0x28
	::UnityEngine::Vector3 HFAOLGAACJB; // 0x34
	::System::Single KLDLEEBGHMD; // 0x40
	::System::Nullable_1<::System::Single> DFDEDKEEDPN; // 0x44
	::System::Nullable_1<::System::Single> DFIFHGJHHMM; // 0x4C

	::System::Single PLMCALNIJMF(::System::Single FMFNCMCILOL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBMJBAMLGBP_PLMCALNIJMF_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Single AGBIAEFJCDG(::System::Single FMFNCMCILOL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBMJBAMLGBP_AGBIAEFJCDG_OFFSET))(this, FMFNCMCILOL);
	}
};
