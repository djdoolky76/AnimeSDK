#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Tutorial { class CfgTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class GraphicalTutorialData; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB43EE30)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB43EC20)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB43F000)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_NEEDSHOWARROWANIMATION_OFFSET UNITYSDK_OFFSET(0xB43EF50)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB43ED50)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB43EAE0)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xB43EE10)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB43F120)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB43EC10)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB43ED40)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_NEEDSHOWARROWANIMATION_OFFSET UNITYSDK_OFFSET(0xB43EE20)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB43ED30)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB43F110)
#define MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___N__0_OFFSET UNITYSDK_OFFSET(0xB43EC00)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgGraphicalTutorial_TypeDefinitionIndex = 862;

	class CfgGraphicalTutorial : public ::miHoYo::HYG::Tutorial::CfgTutorialNode
	{
	public:
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* output; // 0x80
		::miHoYo::HYG::Tutorial::GraphicalTutorialData* data; // 0x88
		::System::Int32 outputIndex; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL__CTOR_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_ONFROMJSON_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_NeedShowArrowAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_NEEDSHOWARROWANIMATION_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_CREATERUNTIME_OFFSET))(this);
		}

		::System::Boolean NeedShowArrowAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_NEEDSHOWARROWANIMATION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGGRAPHICALTUTORIAL___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}
	};
}
