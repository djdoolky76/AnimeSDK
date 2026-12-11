#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class UIBGData;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UIBGCONFIG_GETUIBGCONFIGDATA_1_OFFSET UNITYSDK_OFFSET(0xB759910)
#define UIBGCONFIG_GETUIBGCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xB759860)
#define UIBGCONFIG_INITDIC_OFFSET UNITYSDK_OFFSET(0xB759BD0)
#define UIBGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB759DB0)

inline static constexpr unsigned int UIBGConfig_TypeDefinitionIndex = 8658;

class UIBGConfig : public ::UnityEngine::ScriptableObject
{
public:
	::System::Collections::Generic::List_1<::UIBGData*>* bgCfgData; // 0x18
	::System::Collections::Generic::Dictionary_2<::BGType, ::UIBGData*>* _dicBGCfgData; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIBGCONFIG__CTOR_OFFSET))(this);
	}

	::UIBGData* GetUIBGConfigData(::System::Int32 FDD21E06F4A7DB08)
	{
		return ((::UIBGData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIBGCONFIG_GETUIBGCONFIGDATA_OFFSET))(this, FDD21E06F4A7DB08);
	}

	::System::Void InitDic()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIBGCONFIG_INITDIC_OFFSET))(this);
	}

	::UIBGData* GetUIBGConfigData_1(::BGType FDD21E06F4A7DB08)
	{
		return ((::UIBGData*(*)(::PVOID, ::BGType))((::PBYTE)hIl2Cpp + UIBGCONFIG_GETUIBGCONFIGDATA_1_OFFSET))(this, FDD21E06F4A7DB08);
	}
};
