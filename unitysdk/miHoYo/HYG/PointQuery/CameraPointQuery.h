#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/miHoYo/HYG/PointQuery/PointQueryDataSource.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY_GET_OFFSET UNITYSDK_OFFSET(0xA1D64D0)
#define MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1D6D50)
#define MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY_TRYADDPOINT_OFFSET UNITYSDK_OFFSET(0xA1D6300)
#define MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D6CB0)
#define MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1D6EB0)

namespace miHoYo::HYG::PointQuery
{
	inline static constexpr unsigned int CameraPointQuery_TypeDefinitionIndex = 24132;

	class CameraPointQuery : public ::miHoYo::HYG::PointQuery::PointQueryDataSource
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* pointSpacing; // 0x20
		::Il2CppArray<::UnityEngine::Plane>* _frustumPlanes; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* increaseSpacing; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* maxRadius; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* minRadius; // 0x40
		::System::Boolean insideFrustum; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY__CTOR_OFFSET))(this);
		}

		::System::Void TryAddPoint(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single E931BBAA242372D4, ::System::Single B720EA1CB2CE14EF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY_TRYADDPOINT_OFFSET))(this, B3A520062982CAA4, FDA3051A4860F5DD, E931BBAA242372D4, B720EA1CB2CE14EF);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CAMERAPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
