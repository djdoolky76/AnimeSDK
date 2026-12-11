#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class CfgTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class ITutorialAction; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCC7C770)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCC7C5C0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC7C940)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCC7C860)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCC7C4A0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7C6D0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCC7C930)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCC7CA60)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC7CA50)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCC7C850)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCC7C920)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___N__0_OFFSET UNITYSDK_OFFSET(0xCC7C840)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialAction_TypeDefinitionIndex = 15850;

	class CfgTutorialAction : public ::miHoYo::HYG::Tutorial::CfgTutorialNode
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::ITutorialAction*>* TutorialActions; // 0x80
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* output; // 0x88
		::System::Int32 outputIndex; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION__CTOR_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALACTION___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}
	};
}
