#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedUInt32Array; }

#define MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2098A0)
#define MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL_INVOKE_OFFSET UNITYSDK_OFFSET(0xC2096E0)
#define MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0xC209610)
#define MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2096D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowItemPanel_TypeDefinitionIndex = 11980;

	class ShowItemPanel : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarFixedUInt32Array* itemIds; // 0x20
		::System::String* CustomIconPath; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* itemIdList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWITEMPANEL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
