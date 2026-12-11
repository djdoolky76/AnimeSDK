#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3C1040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_HORIZONTALSQRDISTANCE_OFFSET UNITYSDK_OFFSET(0xD3BFDB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3BF8D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_ISINRECOMMENDAREA_OFFSET UNITYSDK_OFFSET(0xD3BFEB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_ISNEARSLOTSOCKET_OFFSET UNITYSDK_OFFSET(0xD3BFA70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD3C0520)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0xD3C1030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3C1300)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3BFEA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanInteractWithTarget_TypeDefinitionIndex = 18311;

	class ConfigVarCanInteractWithTarget : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* _slotIdCache; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _fromPosition; // 0x30
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tagSet; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactTag; // 0x40
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _caller; // 0x48
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _slotId; // 0x50
		::System::Boolean _useRecommendPosition; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsNearSlotSocket(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::System::Int32 F9DDC8252BE69B4E, ::UnityEngine::Vector3 EE947356D4D39DE1)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_ISNEARSLOTSOCKET_OFFSET))(A650A46A0FDF5836, A729875DF9D84702, F59F0E2EF38A0F99, F9DDC8252BE69B4E, EE947356D4D39DE1);
		}

		static ::System::Single HorizontalSqrDistance(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_HORIZONTALSQRDISTANCE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean IsInRecommendArea(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::UnityEngine::Vector3 EE947356D4D39DE1, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_ISINRECOMMENDAREA_OFFSET))(this, A650A46A0FDF5836, A729875DF9D84702, F59F0E2EF38A0F99, EE947356D4D39DE1, F9DDC8252BE69B4E);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHTARGET___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
