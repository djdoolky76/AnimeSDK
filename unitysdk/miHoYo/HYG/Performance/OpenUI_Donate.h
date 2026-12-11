#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8858600)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x88580A0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8857FE0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8857FD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_Donate_TypeDefinitionIndex = 19413;

	class OpenUI_Donate : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Boolean isSingle; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 taskId; // 0x24
		::System::Boolean showIdentify; // 0x28
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* donateTypeList; // 0x30
		::System::Boolean useDonateCamera; // 0x38
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* cameraTarget; // 0x40
		::Proto::BackPackType backPackType; // 0x48
		::System::UInt32 packetTabId; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
