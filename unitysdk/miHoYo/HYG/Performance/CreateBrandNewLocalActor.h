#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/CreateBrandNewLocalActor_CreateArgs.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }

#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA803CF0)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_INVOKE_OFFSET UNITYSDK_OFFSET(0xA803B00)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYGETFIRSTSCENEENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xA802610)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVECREATEARGS_OFFSET UNITYSDK_OFFSET(0xA802AA0)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVEFROMCASTDIC_OFFSET UNITYSDK_OFFSET(0xA803600)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVEFROMEDITORENTITY_OFFSET UNITYSDK_OFFSET(0xA803030)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVEREFERENCEBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xA8037E0)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_WARN_OFFSET UNITYSDK_OFFSET(0xA802F90)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA802A10)
#define MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA803CE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CreateBrandNewLocalActor_TypeDefinitionIndex = 3053;

	class CreateBrandNewLocalActor : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::String* LogPrefix; // 0x0
		::System::String* actorKey; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* position; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* rotation; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::Entity TryGetFirstSceneEntityByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYGETFIRSTSCENEENTITYBYCONFIGID_OFFSET))(A798D77589A1327C);
		}

		::System::Boolean TryResolveCreateArgs(::miHoYo::HYG::Performance::CreateBrandNewLocalActor_CreateArgs& B16B01AD73B7A9C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Performance::CreateBrandNewLocalActor_CreateArgs&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVECREATEARGS_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Boolean TryResolveFromCastDic(::System::UInt32 B4502D15C5F58D79, ::System::UInt32& BB766886A875E943, ::miHoYo::HYG::Entities::Entity& A8640032082FB9FD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVEFROMCASTDIC_OFFSET))(this, B4502D15C5F58D79, BB766886A875E943, A8640032082FB9FD);
		}

		::System::Boolean TryResolveFromEditorEntity(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::System::UInt64 FA95480DE35F02CF, ::System::UInt32& BB766886A875E943, ::miHoYo::HYG::Entities::Entity& A8640032082FB9FD)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::System::UInt64, ::System::UInt32&, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVEFROMEDITORENTITY_OFFSET))(this, B9480CA17D5C4EE5, FA95480DE35F02CF, BB766886A875E943, A8640032082FB9FD);
		}

		::System::Boolean TryResolveReferenceByConfigId(::System::UInt32 BB766886A875E943, ::miHoYo::HYG::Entities::Entity& A8640032082FB9FD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_TRYRESOLVEREFERENCEBYCONFIGID_OFFSET))(this, BB766886A875E943, A8640032082FB9FD);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Void Warn(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEBRANDNEWLOCALACTOR_WARN_OFFSET))(E4F2DCCA5EBA2BCF);
		}
	};
}
