#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x8C5A270)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x8C5A5B0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C5A360)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x8C5A6D0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x8C5A490)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x8C5A480)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x8C5A6C0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x8C5A470)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C5A340)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x8C5A790)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x8C5A7A0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___N__0_OFFSET UNITYSDK_OFFSET(0x8C5A350)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialUnlockHandbook_TypeDefinitionIndex = 2149;

	class CfgTutorialUnlockHandbook : public ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase
	{
	public:
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* output; // 0x68
		::System::Collections::Generic::List_1<::System::Object*>* unlockData; // 0x70
		::System::Int32 outputIndex; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___N__0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALUNLOCKHANDBOOK___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}
	};
}
