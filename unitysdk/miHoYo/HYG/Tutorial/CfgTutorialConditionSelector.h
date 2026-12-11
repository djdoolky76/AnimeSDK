#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA273E90)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA273F80)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2741A0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA274090)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA2742C0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA273DF0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA273F70)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA273F60)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA274180)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA274170)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA273DE0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___N__0_OFFSET UNITYSDK_OFFSET(0xA274190)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialConditionSelector_TypeDefinitionIndex = 24332;

	class CfgTutorialConditionSelector : public ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase
	{
	public:
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* falseOutput; // 0x68
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* conditions; // 0x70
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* trueOutput; // 0x78
		::System::Int32 falseOutputIndex; // 0x80
		::System::Int32 trueOutputIndex; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR___N__0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONDITIONSELECTOR_ONTOJSON_OFFSET))(this);
		}
	};
}
