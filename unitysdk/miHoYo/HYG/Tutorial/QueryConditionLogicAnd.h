#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_CLEAR_OFFSET UNITYSDK_OFFSET(0xCEDAFA0)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCEDB310)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEDB480)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xCEDB110)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND__CTOR_OFFSET UNITYSDK_OFFSET(0xCEDB280)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xCEDB580)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCEDAF80)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEDAF90)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int QueryConditionLogicAnd_TypeDefinitionIndex = 16690;

	class QueryConditionLogicAnd : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* conditions; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_CLEAR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICAND___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}
	};
}
