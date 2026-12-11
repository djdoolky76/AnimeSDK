#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfgTagDataBase.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define BIDCFGTAGDATA_APPENDTYPECFGTYPETAGUNION_OFFSET UNITYSDK_OFFSET(0x895FD30)
#define BIDCFGTAGDATA_GAMEPLAYTRYINITTAG_OFFSET UNITYSDK_OFFSET(0x895EF00)
#define BIDCFGTAGDATA_GET_GAMEPLAYTAGCONTAINER_OFFSET UNITYSDK_OFFSET(0x8960030)
#define BIDCFGTAGDATA_GET_GAMEPLAYTAGLIST_OFFSET UNITYSDK_OFFSET(0x8960010)
#define BIDCFGTAGDATA_INITNATIVERANGETAG_OFFSET UNITYSDK_OFFSET(0x895FA70)
#define BIDCFGTAGDATA_INITUNIQUETAGS_OFFSET UNITYSDK_OFFSET(0x895F530)
#define BIDCFGTAGDATA_SET_GAMEPLAYTAGCONTAINER_OFFSET UNITYSDK_OFFSET(0x8960020)
#define BIDCFGTAGDATA_SET_GAMEPLAYTAGLIST_OFFSET UNITYSDK_OFFSET(0x895FCA0)
#define BIDCFGTAGDATA_STATICINIT_OFFSET UNITYSDK_OFFSET(0x895FF80)
#define BIDCFGTAGDATA_TRYINITTAG_OFFSET UNITYSDK_OFFSET(0x895EE60)
#define BIDCFGTAGDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x895FCB0)
#define BIDCFGTAGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x895EDA0)

inline static constexpr unsigned int BIdCfgTagData_TypeDefinitionIndex = 19895;

class BIdCfgTagData : public ::miHoYo::HYG::ExcelData::BIdCfgTagDataBase
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* _firstChildTagOfTag; // 0x88
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* _GameplayTagContainer_k__BackingField; // 0x90
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _GameplayTagList_k__BackingField; // 0x98

	::System::Void _ctor(::miHoYo::HYG::ExcelData::BIdCfg A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIDCFGTAGDATA__CCTOR_OFFSET))();
	}

	::System::Void set_GameplayTagList(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_SET_GAMEPLAYTAGLIST_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Void AppendTypeCfgTypeTagUnion(::System::UInt32 B50E95E1C00053CE, ::System::Collections::Generic::List_1<::System::UInt32>* A729875DF9D84702)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_APPENDTYPECFGTYPETAGUNION_OFFSET))(B50E95E1C00053CE, A729875DF9D84702);
	}

	::System::Void InitNativeRangeTag()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_INITNATIVERANGETAG_OFFSET))(this);
	}

	::System::Void InitUniqueTags()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_INITUNIQUETAGS_OFFSET))(this);
	}

	static ::System::Void StaticInit()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_STATICINIT_OFFSET))();
	}

	::System::Void TryInitTag()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_TRYINITTAG_OFFSET))(this);
	}

	::System::Void GameplayTryInitTag()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_GAMEPLAYTRYINITTAG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* get_GameplayTagList()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_GET_GAMEPLAYTAGLIST_OFFSET))(this);
	}

	::System::Void set_GameplayTagContainer(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_SET_GAMEPLAYTAGCONTAINER_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_GameplayTagContainer()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCFGTAGDATA_GET_GAMEPLAYTAGCONTAINER_OFFSET))(this);
	}
};
