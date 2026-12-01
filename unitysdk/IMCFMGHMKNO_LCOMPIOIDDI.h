#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class HKLNKEFOBPG;
class IMCFMGHMKNO;
class LDFDEOOPCFH;
namespace System { class Action; }

#define IMCFMGHMKNO_LCOMPIOIDDI_CHKCKHNHLLA_OFFSET UNITYSDK_OFFSET(0x19C114F0)
#define IMCFMGHMKNO_LCOMPIOIDDI_OOGNEKGDJKP_OFFSET UNITYSDK_OFFSET(0x19C11390)
#define IMCFMGHMKNO_LCOMPIOIDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x19C11380)

inline static constexpr unsigned int IMCFMGHMKNO_LCOMPIOIDDI_TypeDefinitionIndex = 85283;

class IMCFMGHMKNO_LCOMPIOIDDI : public ::System::Object
{
public:
	::IMCFMGHMKNO* FNBOEMNMCMG; // 0x10
	::System::Action* JEKJNJDOPCO; // 0x18
	::HKLNKEFOBPG* JDMOGLACMKK; // 0x20
	::LDFDEOOPCFH* JDBHMKJMBKH; // 0x28
	::MoleMole::HollowChessboard::HollowCell CJDHHKACOIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCFMGHMKNO_LCOMPIOIDDI__CTOR_OFFSET))(this);
	}

	::System::Void OOGNEKGDJKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCFMGHMKNO_LCOMPIOIDDI_OOGNEKGDJKP_OFFSET))(this);
	}

	::System::Void CHKCKHNHLLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCFMGHMKNO_LCOMPIOIDDI_CHKCKHNHLLA_OFFSET))(this);
	}
};
