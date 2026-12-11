#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB7CA060)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB7C9FB0)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7CA200)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xB7CA320)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION_RESET_OFFSET UNITYSDK_OFFSET(0xB7CA890)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION_SETNODE_OFFSET UNITYSDK_OFFSET(0xB7CA680)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CA800)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB7CA310)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB7CAA40)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7CAA30)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xB7CA670)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_RESET_OFFSET UNITYSDK_OFFSET(0xB7CA7F0)
#define MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_SETNODE_OFFSET UNITYSDK_OFFSET(0xB7CA7E0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int DelayCondition_TypeDefinitionIndex = 8877;

	class DelayCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialStateConditionBase*>* conditions; // 0x20
		::System::Double timer; // 0x28
		::System::Double dalayTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* FAD5207992A0C92B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION_SETNODE_OFFSET))(this, FAD5207992A0C92B);
		}

		::System::Void __iFixBaseProxy_SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_SETNODE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_RESET_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION_RESET_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_DELAYCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}
	};
}
