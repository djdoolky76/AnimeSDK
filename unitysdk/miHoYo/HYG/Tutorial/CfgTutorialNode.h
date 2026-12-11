#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialForceQuitProcessBase; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }
namespace miHoYo::HYG::Tutorial { class TutorialStateConditionBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AE3670)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE37B0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AE3970)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialNode_TypeDefinitionIndex = 2382;

	class CfgTutorialNode : public ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialForceQuitProcessBase*>* forceQuitProcess; // 0x68
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialStateConditionBase*>* FinishConditions; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* FailedCondition; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
