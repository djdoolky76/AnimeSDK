#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIVRBossBattleInfoContext; }

#define NGHEILFBPCH_HLJOKONCEMN_MJADCDGGLLK_OFFSET UNITYSDK_OFFSET(0x14FECD50)
#define NGHEILFBPCH_HLJOKONCEMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14FECD40)

inline static constexpr unsigned int NGHEILFBPCH_HLJOKONCEMN_TypeDefinitionIndex = 47764;

class NGHEILFBPCH_HLJOKONCEMN : public ::System::Object
{
public:
	::MoleMole::UIVRBossBattleInfoContext* JCHLMIBJKOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HLJOKONCEMN__CTOR_OFFSET))(this);
	}

	::System::Void MJADCDGGLLK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HLJOKONCEMN_MJADCDGGLLK_OFFSET))(this, BCEPDKEODDN);
	}
};
