#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole::Config { class ConfigLevelEndPerform; }
namespace MoleMole::Config { class ConfigLevelEndPerforms; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NNLFKEDPIPD_LJOEFGNOEPK_MONCOODIIKP_OFFSET UNITYSDK_OFFSET(0x14106030)
#define NNLFKEDPIPD_LJOEFGNOEPK_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x141061C0)
#define NNLFKEDPIPD_LJOEFGNOEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x14106020)

inline static constexpr unsigned int NNLFKEDPIPD_LJOEFGNOEPK_TypeDefinitionIndex = 43516;

class NNLFKEDPIPD_LJOEFGNOEPK : public ::System::Object
{
public:
	::System::Func_2<::MoleMole::Config::ConfigLevelEndPerforms*, ::MoleMole::Config::ConfigLevelEndPerform*>* GDOGEABLGGD; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_LJOEFGNOEPK__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigLevelEndPerform* MONCOODIIKP(::MoleMole::Config::ConfigLevelEndPerforms* HBJOMBHDEDL)
	{
		return ((::MoleMole::Config::ConfigLevelEndPerform*(*)(::PVOID, ::MoleMole::Config::ConfigLevelEndPerforms*))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_LJOEFGNOEPK_MONCOODIIKP_OFFSET))(this, HBJOMBHDEDL);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::Config::ConfigLevelEndPerform*>* NDHKDAILFHP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::Config::ConfigLevelEndPerform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_LJOEFGNOEPK_NDHKDAILFHP_OFFSET))(this);
	}
};
