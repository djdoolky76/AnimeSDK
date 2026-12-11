#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B62B1D69E6216DA0.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/EntityQueryDataSource.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }

#define MIHOYO_HYG_GRIDENTITYQUERY_CHECKTARGETINRANGE_OFFSET UNITYSDK_OFFSET(0xB3B6AF0)
#define MIHOYO_HYG_GRIDENTITYQUERY_GETROTATELIST_OFFSET UNITYSDK_OFFSET(0xB3B6870)
#define MIHOYO_HYG_GRIDENTITYQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3B6CA0)
#define MIHOYO_HYG_GRIDENTITYQUERY_QUERYENTITIES_OFFSET UNITYSDK_OFFSET(0xB3B5980)
#define MIHOYO_HYG_GRIDENTITYQUERY_UPDATERANGE_OFFSET UNITYSDK_OFFSET(0xB3B6120)
#define MIHOYO_HYG_GRIDENTITYQUERY__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3B6DD0)
#define MIHOYO_HYG_GRIDENTITYQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B6810)
#define MIHOYO_HYG_GRIDENTITYQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3B6DC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GridEntityQuery_TypeDefinitionIndex = 7381;

	class GridEntityQuery : public ::miHoYo::HYG::EntityQueryDataSource
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FaceDir, ::B62B1D69E6216DA0>** StaticGet__rotateDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FaceDir, ::B62B1D69E6216DA0>**)Il2CppClass::FromTypeDefinitionIndex(GridEntityQuery_TypeDefinitionIndex)->GetStaticField(0xC378, 2);
		}
		::System::Collections::Generic::List_1<::System::UInt64>* _reuseGuids; // 0x50
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FaceDir, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*>* _interactRangeDic; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* forwardLeftGrids; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* forwardGrids; // 0x68
		::System::Boolean _rangeInitialized; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY__CCTOR_OFFSET))();
		}

		::System::Void QueryEntities(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY_QUERYENTITIES_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* GetRotateList(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E232F20FC53C9D9F, ::miHoYo::HYG::FaceDir B44F611E4D3A6DE9)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY_GETROTATELIST_OFFSET))(E232F20FC53C9D9F, B44F611E4D3A6DE9);
		}

		::System::Boolean CheckTargetInRange(::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::miHoYo::HYG::Entities::Entity E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY_CHECKTARGETINRANGE_OFFSET))(this, B3A520062982CAA4, E3528DD04464D710);
		}

		::System::Void UpdateRange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY_UPDATERANGE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDENTITYQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
