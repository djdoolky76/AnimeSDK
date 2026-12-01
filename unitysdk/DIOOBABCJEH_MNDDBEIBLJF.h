#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole { class InitCharacterPerform; }
namespace MoleMole { class PerformConfig; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIOOBABCJEH_MNDDBEIBLJF_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x17C106E0)
#define DIOOBABCJEH_MNDDBEIBLJF_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x17C10770)
#define DIOOBABCJEH_MNDDBEIBLJF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C106D0)

inline static constexpr unsigned int DIOOBABCJEH_MNDDBEIBLJF_TypeDefinitionIndex = 82193;

class DIOOBABCJEH_MNDDBEIBLJF : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Func_2<::MoleMole::InitCharacterPerform*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>*>* DKNPACKFMGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOOBABCJEH_MNDDBEIBLJF__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>*>* JDHLEJBPEDG()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOOBABCJEH_MNDDBEIBLJF_JDHLEJBPEDG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>* NDHKDAILFHP(::MoleMole::InitCharacterPerform* HBJOMBHDEDL)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>*(*)(::PVOID, ::MoleMole::InitCharacterPerform*))((::PBYTE)hIl2Cpp + DIOOBABCJEH_MNDDBEIBLJF_NDHKDAILFHP_OFFSET))(this, HBJOMBHDEDL);
	}
};
