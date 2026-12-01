#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKCFDKFGJD.h"

#define UIBOSSBATTLESTREAMINGSCENE_CREATEMAINPAGE_OFFSET UNITYSDK_OFFSET(0x153CA8F0)
#define UIBOSSBATTLESTREAMINGSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x153CAB90)
#define UIBOSSBATTLESTREAMINGSCENE___BASE_CREATEMAINPAGE_OFFSET UNITYSDK_OFFSET(0x153CABF0)

inline static constexpr unsigned int UIBossBattleStreamingScene_TypeDefinitionIndex = 87218;

class UIBossBattleStreamingScene : public ::ECKCFDKFGJD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIBOSSBATTLESTREAMINGSCENE__CTOR_OFFSET))(this);
	}

	::System::Void CreateMainPage()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIBOSSBATTLESTREAMINGSCENE_CREATEMAINPAGE_OFFSET))(this);
	}

	::System::Void __base_CreateMainPage()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIBOSSBATTLESTREAMINGSCENE___BASE_CREATEMAINPAGE_OFFSET))(this);
	}
};
