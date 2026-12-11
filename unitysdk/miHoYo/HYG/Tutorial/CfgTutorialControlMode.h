#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/CfgTutorialNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA3201B0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA3202B0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3204D0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA3203C0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA31FFE0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA31FFB0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xA3201A0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA3204C0)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA320190)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA320170)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA320180)
#define MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___N__0_OFFSET UNITYSDK_OFFSET(0xA31FFD0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CfgTutorialControlMode_TypeDefinitionIndex = 24578;

	class CfgTutorialControlMode : public ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase
	{
	public:
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* touch; // 0x68
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* gamepad; // 0x70
		::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* keymouse; // 0x78
		::System::Int32 keymouseIndex; // 0x80
		::System::Int32 gamepadIndex; // 0x84
		::System::Int32 touchIndex; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___N__0_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* CreateRuntime()
		{
			return ((::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CFGTUTORIALCONTROLMODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
