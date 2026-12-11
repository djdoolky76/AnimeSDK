#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EntityQueryDataSource.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class QueryConfig; }
namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_SECTORENTITYQUERY_CHECKTARGETINRANGE_OFFSET UNITYSDK_OFFSET(0xB10E220)
#define MIHOYO_HYG_SECTORENTITYQUERY_EDITORDRAWQUERYSOURCE_OFFSET UNITYSDK_OFFSET(0xB10D610)
#define MIHOYO_HYG_SECTORENTITYQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB10D4A0)
#define MIHOYO_HYG_SECTORENTITYQUERY_QUERYENTITIES_OFFSET UNITYSDK_OFFSET(0xB10D7F0)
#define MIHOYO_HYG_SECTORENTITYQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xB10D3E0)
#define MIHOYO_HYG_SECTORENTITYQUERY___IFIXBASEPROXY_EDITORDRAWQUERYSOURCE_OFFSET UNITYSDK_OFFSET(0xB10D5E0)
#define MIHOYO_HYG_SECTORENTITYQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB10D3D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SectorEntityQuery_TypeDefinitionIndex = 6385;

	class SectorEntityQuery : public ::miHoYo::HYG::EntityQueryDataSource
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* leftAngle; // 0x50
		::System::Collections::Generic::List_1<::System::UInt64>* _reuseGuids; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* radius; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* rightAngle; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORENTITYQUERY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORENTITYQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORENTITYQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_EditorDrawQuerySource(::miHoYo::HYG::QueryConfig* BB578268137759BE, ::miHoYo::HYG::QueryContext* E69A57FE9294A46A, ::System::String* F2529F2A3B190D25, ::UnityEngine::Color AB3BFA0B2253C364)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*, ::miHoYo::HYG::QueryContext*, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORENTITYQUERY___IFIXBASEPROXY_EDITORDRAWQUERYSOURCE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::System::Void EditorDrawQuerySource(::miHoYo::HYG::QueryConfig* E948EED67F0F2D4A, ::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*, ::miHoYo::HYG::QueryContext*, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORENTITYQUERY_EDITORDRAWQUERYSOURCE_OFFSET))(this, E948EED67F0F2D4A, B3A520062982CAA4, E72BDBB74FF9E4A2, E82EDB15B6C516A7);
		}

		::System::Void QueryEntities(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORENTITYQUERY_QUERYENTITIES_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean CheckTargetInRange(::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::miHoYo::HYG::Entities::Entity E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECTORENTITYQUERY_CHECKTARGETINRANGE_OFFSET))(this, B3A520062982CAA4, E3528DD04464D710);
		}
	};
}
