#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Tutorial { class CfgTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class WeakTutorialData; }

#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCE52CF0)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCE52F40)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE52BE0)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_NEEDSHOWARROWANIMATION_OFFSET UNITYSDK_OFFSET(0xCE53070)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCE53120)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCE52E10)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xCE52BD0)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCE531F0)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCE52F30)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE53050)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_NEEDSHOWARROWANIMATION_OFFSET UNITYSDK_OFFSET(0xCE53060)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCE52BC0)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCE53200)
#define MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___N__0_OFFSET UNITYSDK_OFFSET(0xCE531E0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgWeakTutorial_TypeDefinitionIndex = 16507;

	class CfgWeakTutorial : public ::miHoYo::HYG::Tutorial::CfgTutorialNode
	{
	public:
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* output; // 0x80
		::miHoYo::HYG::Tutorial::WeakTutorialData* data; // 0x88
		::System::Int32 outputIndex; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_NeedShowArrowAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_NEEDSHOWARROWANIMATION_OFFSET))(this);
		}

		::System::Boolean NeedShowArrowAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_NEEDSHOWARROWANIMATION_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGWEAKTUTORIAL___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}
	};
}
