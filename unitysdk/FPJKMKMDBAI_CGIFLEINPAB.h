#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FPJKMKMDBAI;
namespace MoleMole { class UIInLevelPauseDialogContext; }

#define FPJKMKMDBAI_CGIFLEINPAB_HAIBLDDNOCM_OFFSET UNITYSDK_OFFSET(0x12D71F60)
#define FPJKMKMDBAI_CGIFLEINPAB__CTOR_OFFSET UNITYSDK_OFFSET(0x12D71F50)

inline static constexpr unsigned int FPJKMKMDBAI_CGIFLEINPAB_TypeDefinitionIndex = 93096;

class FPJKMKMDBAI_CGIFLEINPAB : public ::System::Object
{
public:
	::MoleMole::UIInLevelPauseDialogContext* JFOCNGJBBPF; // 0x10
	::FPJKMKMDBAI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJKMKMDBAI_CGIFLEINPAB__CTOR_OFFSET))(this);
	}

	::System::Void HAIBLDDNOCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJKMKMDBAI_CGIFLEINPAB_HAIBLDDNOCM_OFFSET))(this);
	}
};
