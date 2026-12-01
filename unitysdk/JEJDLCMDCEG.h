#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACJACBMBPCE;
class NIPOIBNEDNI;

#define JEJDLCMDCEG_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1A085830)
#define JEJDLCMDCEG_KOKLKIILEGD_OFFSET UNITYSDK_OFFSET(0x1A0857A0)
#define JEJDLCMDCEG_MAKPBGHKFMG_OFFSET UNITYSDK_OFFSET(0x1A0855F0)
#define JEJDLCMDCEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0855E0)

inline static constexpr unsigned int JEJDLCMDCEG_TypeDefinitionIndex = 61198;

class JEJDLCMDCEG : public ::System::Object
{
public:
	::ACJACBMBPCE* PEJHMAJJIIL; // 0x10
	::NIPOIBNEDNI* BCBHEPMNHIO; // 0x18

	::System::Void _ctor(::ACJACBMBPCE* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::ACJACBMBPCE*))((::PBYTE)hIl2Cpp + JEJDLCMDCEG__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void MAKPBGHKFMG(::System::Boolean AIGCGLNNINL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JEJDLCMDCEG_MAKPBGHKFMG_OFFSET))(this, AIGCGLNNINL);
	}

	::System::Void KOKLKIILEGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJDLCMDCEG_KOKLKIILEGD_OFFSET))(this);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJDLCMDCEG_FJBCGNBGHPD_OFFSET))(this);
	}
};
