#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_CLEAR_OFFSET UNITYSDK_OFFSET(0xB3EBCD0)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB3EBB50)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3EBA50)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xB3EB8D0)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB3EB830)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB3EBCC0)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB3EBA40)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3EB8C0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int QueryConditionLogicOr_TypeDefinitionIndex = 7443;

	class QueryConditionLogicOr : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* conditions; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICOR_CLEAR_OFFSET))(this);
		}
	};
}
