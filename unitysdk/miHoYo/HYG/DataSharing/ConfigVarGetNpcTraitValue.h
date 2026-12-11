#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcTraitAxis.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA9CD10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA9CBD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAA9D080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_TRYREADMEMORYVALUE_OFFSET UNITYSDK_OFFSET(0xAA9D690)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA9CE40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA9CBC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA9D070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA9CE30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcTraitValue_TypeDefinitionIndex = 3981;

	class ConfigVarGetNpcTraitValue : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_ReferenceValueMemoryNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarGetNpcTraitValue_TypeDefinitionIndex)->GetStaticField(0xAF40, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_ValueKeys()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarGetNpcTraitValue_TypeDefinitionIndex)->GetStaticField(0xAF48, 2);
		}
		// static const ::System::String* BoardGuid; // 0x0
		// static const ::System::String* ReadyKeyName; // 0x0
		// static const ::System::String* UpdatedAtKeyName; // 0x0
		// static const ::System::String* ReferenceTimeMemoryName; // 0x0
		::miHoYo::HYG::DataSharing::ConfigVarContext* _targetContext; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* npc; // 0x28
		::miHoYo::HYG::AI::NpcTraitAxis axis; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE__CCTOR_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Boolean TryReadMemoryValue(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcTraitAxis EC12E2CAB40B9172, ::System::UInt64 A36E8D29636E6BBD, ::System::Single& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::UInt32, ::miHoYo::HYG::AI::NpcTraitAxis, ::System::UInt64, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITVALUE_TRYREADMEMORYVALUE_OFFSET))(EFF8DE3240CAF48C, B5E838D11F7E6DA5, EC12E2CAB40B9172, A36E8D29636E6BBD, E195662459BB85EA);
		}
	};
}
