#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialActivityType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC50C080)
#define MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY_INVOKE_OFFSET UNITYSDK_OFFSET(0xC50C1D0)
#define MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC50C000)
#define MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC50C1C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenSpecialActivity_TypeDefinitionIndex = 1359;

	class OpenSpecialActivity : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20
		::Proto::NpcSpecialActivityType type; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isOpen; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSPECIALACTIVITY_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
