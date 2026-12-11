#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace miHoYo::HYG { class QueryConfig; }
namespace miHoYo::HYG { class QueryContext; }

#define MIHOYO_HYG_ENTITYMULTIDATASOURCE_EDITORDRAWQUERYSOURCE_OFFSET UNITYSDK_OFFSET(0xB294BA0)
#define MIHOYO_HYG_ENTITYMULTIDATASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xB294B90)
#define MIHOYO_HYG_ENTITYMULTIDATASOURCE___IFIXBASEPROXY_EDITORDRAWQUERYSOURCE_OFFSET UNITYSDK_OFFSET(0xB294B60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityMultiDataSource_TypeDefinitionIndex = 6912;

	class EntityMultiDataSource
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYMULTIDATASOURCE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_EditorDrawQuerySource(::miHoYo::HYG::QueryConfig* BB578268137759BE, ::miHoYo::HYG::QueryContext* E69A57FE9294A46A, ::System::String* F2529F2A3B190D25, ::UnityEngine::Color AB3BFA0B2253C364)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*, ::miHoYo::HYG::QueryContext*, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYMULTIDATASOURCE___IFIXBASEPROXY_EDITORDRAWQUERYSOURCE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::System::Void EditorDrawQuerySource(::miHoYo::HYG::QueryConfig* A9FF222B598023D1, ::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*, ::miHoYo::HYG::QueryContext*, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYMULTIDATASOURCE_EDITORDRAWQUERYSOURCE_OFFSET))(this, A9FF222B598023D1, B3A520062982CAA4, E72BDBB74FF9E4A2, E82EDB15B6C516A7);
		}
	};
}
