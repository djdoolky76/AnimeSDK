#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC391050)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xC391210)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xC391190)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC391180)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_CommonSubmitPage_TypeDefinitionIndex = 12573;

	class OpenUI_CommonSubmitPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Boolean isAllConditionsMetForSubmit; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* conditionStr; // 0x28
		::Proto::BackPackType backPackType; // 0x30
		::System::UInt32 packetTabId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_COMMONSUBMITPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
