#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PointQuery/PointQueryDataSource.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY_GET_OFFSET UNITYSDK_OFFSET(0xC579D20)
#define MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC579C00)
#define MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xC579BF0)
#define MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC579BE0)

namespace miHoYo::HYG::PointQuery
{
	inline static constexpr unsigned int FindInteractPointByGameplayTagQuery_TypeDefinitionIndex = 13230;

	class FindInteractPointByGameplayTagQuery : public ::miHoYo::HYG::PointQuery::PointQueryDataSource
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* entityVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* slotIdVar; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _posCache; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_FINDINTERACTPOINTBYGAMEPLAYTAGQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
