#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB2BFDE0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB2C0190)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2C00C0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB2C0000)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB2BFED0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2BFDC0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB2BFEB0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB2BFEC0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2BFDB0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB2BFFF0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB2BFDD0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___N__0_OFFSET UNITYSDK_OFFSET(0xB2C0180)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialSetComplete_TypeDefinitionIndex = 6963;

	class CfgTutorialSetComplete : public ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase
	{
	public:
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* output; // 0x68
		::System::Int32 outputIndex; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_ONFROMJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALSETCOMPLETE_GETCHILDREN_OFFSET))(this);
		}
	};
}
