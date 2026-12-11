#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PointQuery/PointQueryDataSource.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY_GET_OFFSET UNITYSDK_OFFSET(0xAFC3100)
#define MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFC2E80)
#define MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC3010)
#define MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFC30F0)

namespace miHoYo::HYG::PointQuery
{
	inline static constexpr unsigned int RectPointQuery_TypeDefinitionIndex = 5751;

	class RectPointQuery : public ::miHoYo::HYG::PointQuery::PointQueryDataSource
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* width; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* anchorLeftBottom; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* surround; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* height; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* pointSpacing; // 0x40
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* evenCount; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_RECTPOINTQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
