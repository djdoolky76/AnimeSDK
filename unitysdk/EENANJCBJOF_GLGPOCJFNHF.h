#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole::Config { class ConfigShaderCustomBase; }
namespace MoleMole::Config { class ConfigShaderCustomFogMap; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EENANJCBJOF_GLGPOCJFNHF_MONCOODIIKP_OFFSET UNITYSDK_OFFSET(0x19A350F0)
#define EENANJCBJOF_GLGPOCJFNHF_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x19A35070)
#define EENANJCBJOF_GLGPOCJFNHF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A35060)

inline static constexpr unsigned int EENANJCBJOF_GLGPOCJFNHF_TypeDefinitionIndex = 60746;

class EENANJCBJOF_GLGPOCJFNHF : public ::System::Object
{
public:
	::System::Func_2<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigShaderCustomFogMap*>*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>*>* GDOGEABLGGD; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* PKNDHMBKAND; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENANJCBJOF_GLGPOCJFNHF__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>*>* NDHKDAILFHP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENANJCBJOF_GLGPOCJFNHF_NDHKDAILFHP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>* MONCOODIIKP(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigShaderCustomFogMap*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigShaderCustomFogMap*>*))((::PBYTE)hIl2Cpp + EENANJCBJOF_GLGPOCJFNHF_MONCOODIIKP_OFFSET))(this, DFDJBGLKHEF);
	}
};
