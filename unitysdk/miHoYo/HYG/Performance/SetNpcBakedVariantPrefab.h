#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2D810)
#define MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB_INVOKE_OFFSET UNITYSDK_OFFSET(0x8E2D930)
#define MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2D790)
#define MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2D780)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetNpcBakedVariantPrefab_TypeDefinitionIndex = 21481;

	class SetNpcBakedVariantPrefab : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcIdVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* variantModelIdVar; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETNPCBAKEDVARIANTPREFAB_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
