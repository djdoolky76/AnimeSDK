#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_CLEAR_OFFSET UNITYSDK_OFFSET(0xCBD0640)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCBD0720)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBD07F0)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xCBD0920)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT__CTOR_OFFSET UNITYSDK_OFFSET(0xCBD08F0)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xCBD0900)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCBD0710)
#define MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBD0910)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int QueryConditionLogicNot_TypeDefinitionIndex = 15609;

	class QueryConditionLogicNot : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialQueryConditionBase* condition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_QUERYCONDITIONLOGICNOT_QUERYCONDITION_OFFSET))(this);
		}
	};
}
