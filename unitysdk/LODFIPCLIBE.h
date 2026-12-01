#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/UIAbyssS2RoleChallengeListWidgetController_AvatarEntranceType.h"
#include "unitysdk/MoleMole/UIAbyssS2RoleChallengeWidgetController_DifficultyType.h"
#include "unitysdk/System/Object.h"

class AMIDKEIHEKB;
class EOIDEOHJLFN;
class FENDJCHEHLD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LODFIPCLIBE_NEDLHFKDJBP_OFFSET UNITYSDK_OFFSET(0x131D7CC0)
#define LODFIPCLIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x131D7CB0)

inline static constexpr unsigned int LODFIPCLIBE_TypeDefinitionIndex = 94613;

class LODFIPCLIBE : public ::System::Object
{
public:
	::AMIDKEIHEKB* BCNDJMCPAOK; // 0x10
	::FENDJCHEHLD* EOIJLFBIHFL; // 0x18
	::System::Collections::Generic::List_1<::EOIDEOHJLFN*>* IPCBOAKBMJH; // 0x20
	::MoleMole::UIAbyssS2RoleChallengeListWidgetController_AvatarEntranceType NABDGBJHOGI; // 0x28
	::System::Int32 PAOONDCFJDG; // 0x2C
	::System::Int32 NBEGCDAHBFN; // 0x30
	::System::Boolean AGFMLEPEOGP; // 0x34
	::System::Byte _padding0[0x3];
	::MoleMole::Level::RatingType DGMKIJHFIFA; // 0x38
	::MoleMole::UIAbyssS2RoleChallengeWidgetController_DifficultyType BBBGPMLAEJC; // 0x3C
	::System::Int32 OOMPEPKHAHF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODFIPCLIBE__CTOR_OFFSET))(this);
	}

	::System::Boolean NEDLHFKDJBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LODFIPCLIBE_NEDLHFKDJBP_OFFSET))(this);
	}
};
