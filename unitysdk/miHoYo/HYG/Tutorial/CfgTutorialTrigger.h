#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB6EE550)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB6EE430)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6EE310)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB6EE780)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB6EE660)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB6EE260)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB6EE420)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB6EE240)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6EE300)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB6EE250)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB6EE650)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___N__0_OFFSET UNITYSDK_OFFSET(0xB6EE540)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialTrigger_TypeDefinitionIndex = 8457;

	class CfgTutorialTrigger : public ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* triggerConditions; // 0x68
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* output; // 0x70
		::System::Int32 outputIndex; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALTRIGGER_ONFROMJSON_OFFSET))(this);
		}
	};
}
