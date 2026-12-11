#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshFilter; }

#define NEW_SIMULATIONPLANTCELL__CTOR_OFFSET UNITYSDK_OFFSET(0x88E04F0)

inline static constexpr unsigned int New_SimulationPlantCell_TypeDefinitionIndex = 19638;

class New_SimulationPlantCell : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* uninitedFilters; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* initedFilters; // 0x18
	::UnityEngine::Vector2Int coord; // 0x20
	::UnityEngine::Vector3 min; // 0x28
	::UnityEngine::Vector3 max; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTCELL__CTOR_OFFSET))(this);
	}
};
