#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraLockTargetDatas; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_FPDJCPCIFBJ_GCNAIEJCING_OFFSET UNITYSDK_OFFSET(0x18484870)
#define CAOPMBCNGAO_FPDJCPCIFBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18484860)

inline static constexpr unsigned int CAOPMBCNGAO_FPDJCPCIFBJ_TypeDefinitionIndex = 80435;

class CAOPMBCNGAO_FPDJCPCIFBJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigCameraLockTargetDatas*>* KDIGOLHHNFB; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraLockTargetDatas*>* OLKGNBGFODF; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_FPDJCPCIFBJ__CTOR_OFFSET))(this);
	}

	::System::Void GCNAIEJCING(::MoleMole::Config::ConfigCameraLockTargetDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraLockTargetDatas*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_FPDJCPCIFBJ_GCNAIEJCING_OFFSET))(this, HBJOMBHDEDL);
	}
};
