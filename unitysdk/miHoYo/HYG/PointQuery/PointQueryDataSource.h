#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace miHoYo::HYG { class QueryConfig; }
namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }

#define MIHOYO_HYG_POINTQUERY_POINTQUERYDATASOURCE_EDITORDRAWQUERYSOURCE_OFFSET UNITYSDK_OFFSET(0xD0FD6F0)
#define MIHOYO_HYG_POINTQUERY_POINTQUERYDATASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0FD6E0)
#define MIHOYO_HYG_POINTQUERY_POINTQUERYDATASOURCE___IFIXBASEPROXY_EDITORDRAWQUERYSOURCE_OFFSET UNITYSDK_OFFSET(0xD0FD6B0)

namespace miHoYo::HYG::PointQuery
{
	inline static constexpr unsigned int PointQueryDataSource_TypeDefinitionIndex = 17297;

	class PointQueryDataSource
	{
	public:
		::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* _debugCtx; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_POINTQUERYDATASOURCE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_EditorDrawQuerySource(::miHoYo::HYG::QueryConfig* BB578268137759BE, ::miHoYo::HYG::QueryContext* E69A57FE9294A46A, ::System::String* F2529F2A3B190D25, ::UnityEngine::Color AB3BFA0B2253C364)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*, ::miHoYo::HYG::QueryContext*, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_POINTQUERYDATASOURCE___IFIXBASEPROXY_EDITORDRAWQUERYSOURCE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::System::Void EditorDrawQuerySource(::miHoYo::HYG::QueryConfig* A9FF222B598023D1, ::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*, ::miHoYo::HYG::QueryContext*, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_POINTQUERYDATASOURCE_EDITORDRAWQUERYSOURCE_OFFSET))(this, A9FF222B598023D1, B3A520062982CAA4, E72BDBB74FF9E4A2, E82EDB15B6C516A7);
		}
	};
}
