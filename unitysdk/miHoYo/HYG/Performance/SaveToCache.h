#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define MIHOYO_HYG_PERFORMANCE_SAVETOCACHE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA83A0C0)
#define MIHOYO_HYG_PERFORMANCE_SAVETOCACHE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA83A1F0)
#define MIHOYO_HYG_PERFORMANCE_SAVETOCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xA83A020)
#define MIHOYO_HYG_PERFORMANCE_SAVETOCACHE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA83A010)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SaveToCache_TypeDefinitionIndex = 3198;

	class SaveToCache : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* key; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar* value; // 0x28
		::System::Boolean forceOverride; // 0x30
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::MirroredUnion* _data; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SAVETOCACHE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SAVETOCACHE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SAVETOCACHE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SAVETOCACHE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
