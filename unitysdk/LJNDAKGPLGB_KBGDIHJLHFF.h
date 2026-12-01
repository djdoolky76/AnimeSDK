#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class KFPLIBLCPLG;
class LJNDAKGPLGB_KLMDLMGNJMJ;
namespace MoleMole::Config { class ScenePerformConfig; }

#define LJNDAKGPLGB_KBGDIHJLHFF_LKOLAAOJECF_OFFSET UNITYSDK_OFFSET(0x16559CC0)
#define LJNDAKGPLGB_KBGDIHJLHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x16559CB0)

inline static constexpr unsigned int LJNDAKGPLGB_KBGDIHJLHFF_TypeDefinitionIndex = 75821;

class LJNDAKGPLGB_KBGDIHJLHFF : public ::System::Object
{
public:
	::MoleMole::Config::ScenePerformConfig* GKNOBKNJEOE; // 0x10
	::KFPLIBLCPLG* KCNCBEKHEEF; // 0x18
	::LJNDAKGPLGB_KLMDLMGNJMJ* FKJKLFMLNDC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_KBGDIHJLHFF__CTOR_OFFSET))(this);
	}

	::System::Void LKOLAAOJECF(::KFPLIBLCPLG_BILLFDAJGAF OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_KBGDIHJLHFF_LKOLAAOJECF_OFFSET))(this, OOFOCBNMLHG);
	}
};
