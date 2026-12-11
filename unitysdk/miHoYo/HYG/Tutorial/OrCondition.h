#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_ORCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC73D590)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC73D020)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC73CE80)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC73D360)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION_RESET_OFFSET UNITYSDK_OFFSET(0xC73D1D0)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION_SETNODE_OFFSET UNITYSDK_OFFSET(0xC73CD20)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC73CF80)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xC73D560)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC73D580)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC73D1C0)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC73D570)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_RESET_OFFSET UNITYSDK_OFFSET(0xC73D010)
#define MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_SETNODE_OFFSET UNITYSDK_OFFSET(0xC73CD10)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int OrCondition_TypeDefinitionIndex = 14015;

	class OrCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialStateConditionBase*>* conditions; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_SETNODE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* FAD5207992A0C92B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION_SETNODE_OFFSET))(this, FAD5207992A0C92B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_RESET_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION_RESET_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ORCONDITION_CLEAR_OFFSET))(this);
		}
	};
}
