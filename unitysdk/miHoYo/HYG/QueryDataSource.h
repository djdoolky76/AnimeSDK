#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace miHoYo::HYG { class QueryConfig; }
namespace miHoYo::HYG { class QueryContext; }

#define MIHOYO_HYG_QUERYDATASOURCE_EDITORDRAWQUERYSOURCE_OFFSET UNITYSDK_OFFSET(0xA7700B0)
#define MIHOYO_HYG_QUERYDATASOURCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA770000)
#define MIHOYO_HYG_QUERYDATASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7700A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryDataSource_TypeDefinitionIndex = 2933;

	class QueryDataSource : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDATASOURCE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDATASOURCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void EditorDrawQuerySource(::miHoYo::HYG::QueryConfig* A9FF222B598023D1, ::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryConfig*, ::miHoYo::HYG::QueryContext*, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDATASOURCE_EDITORDRAWQUERYSOURCE_OFFSET))(this, A9FF222B598023D1, B3A520062982CAA4, E72BDBB74FF9E4A2, E82EDB15B6C516A7);
		}
	};
}
