#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_ANDCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8669880)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0x86696E0)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86695C0)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0x8669A20)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION_RESET_OFFSET UNITYSDK_OFFSET(0x8669430)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION_SETNODE_OFFSET UNITYSDK_OFFSET(0x8669210)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x86693A0)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8669A10)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0x8669370)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86696C0)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0x8669380)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_RESET_OFFSET UNITYSDK_OFFSET(0x86696D0)
#define MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_SETNODE_OFFSET UNITYSDK_OFFSET(0x8669390)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int AndCondition_TypeDefinitionIndex = 1823;

	class AndCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialStateConditionBase*>* conditions; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* FAD5207992A0C92B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION_SETNODE_OFFSET))(this, FAD5207992A0C92B);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_SETNODE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION_RESET_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_RESET_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ANDCONDITION_INTERNALTICK_OFFSET))(this);
		}
	};
}
