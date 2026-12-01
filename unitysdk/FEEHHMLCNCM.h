#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGIGINPJPDE;
namespace MoleMole::Arcade::BallsRace { class BrConstantCfg; }

#define FEEHHMLCNCM_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1F5F3390)
#define FEEHHMLCNCM_KBMCCJFGBFI_1_OFFSET UNITYSDK_OFFSET(0x1F5F3280)
#define FEEHHMLCNCM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1F5F30E0)
#define FEEHHMLCNCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F5F30D0)

inline static constexpr unsigned int FEEHHMLCNCM_TypeDefinitionIndex = 97753;

class FEEHHMLCNCM : public ::System::Object
{
public:
	static ::MoleMole::Arcade::BallsRace::BrConstantCfg** StaticGet_LPGHOEFALFJ()
	{
		return (::MoleMole::Arcade::BallsRace::BrConstantCfg**)Il2CppClass::FromTypeDefinitionIndex(FEEHHMLCNCM_TypeDefinitionIndex)->GetStaticField(0x55F80);
	}
	static ::System::Single* StaticGet_FPJNIFLJLHH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FEEHHMLCNCM_TypeDefinitionIndex)->GetStaticField(0x15F30);
	}
	static ::System::Single* StaticGet_HHNMEOOCHJO()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FEEHHMLCNCM_TypeDefinitionIndex)->GetStaticField(0x15F34);
	}
	static ::System::Single* StaticGet_PEKGOMHALGN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FEEHHMLCNCM_TypeDefinitionIndex)->GetStaticField(0x15F38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEEHHMLCNCM__CCTOR_OFFSET))();
	}

	static ::System::Void KBMCCJFGBFI(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + FEEHHMLCNCM_KBMCCJFGBFI_OFFSET))(BPCOEFHKJDL);
	}

	static ::System::Void KBMCCJFGBFI_1(::EGIGINPJPDE* BPCOEFHKJDL, ::MoleMole::Arcade::BallsRace::BrConstantCfg* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::EGIGINPJPDE*, ::MoleMole::Arcade::BallsRace::BrConstantCfg*))((::PBYTE)hIl2Cpp + FEEHHMLCNCM_KBMCCJFGBFI_1_OFFSET))(BPCOEFHKJDL, MFHIEHEPABP);
	}

	static ::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEEHHMLCNCM_CIMGJNBCKKP_OFFSET))();
	}
};
