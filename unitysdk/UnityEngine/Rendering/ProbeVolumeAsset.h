#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeAsset_CellCounts.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSHBands.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class TextAsset; }

#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_ALIGNUP16_OFFSET UNITYSDK_OFFSET(0x14CFA920)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_COMPATIBLEWITH_OFFSET UNITYSDK_OFFSET(0x14CFA870)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GETSERIALIZEDFULLPATH_OFFSET UNITYSDK_OFFSET(0x14CFAEC0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GET_MAXSUBDIVISION_OFFSET UNITYSDK_OFFSET(0x14CFA8F0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GET_MINBRICKSIZE_OFFSET UNITYSDK_OFFSET(0x14CFA900)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14CFAED0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x14CFA940)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_RESOLVEPERSCENARIOCELLDATA_OFFSET UNITYSDK_OFFSET(0x14CFA9D0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_RESOLVESHAREDCELLDATA_OFFSET UNITYSDK_OFFSET(0x14CFAEE0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFA960)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeAsset_TypeDefinitionIndex = 54491;

	class ProbeVolumeAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Int32 m_Version; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* cells; // 0x20
		::Il2CppArray<::System::Object*>* cellCounts; // 0x28
		::UnityEngine::Rendering::ProbeVolumeAsset_CellCounts totalCellCounts; // 0x30
		::UnityEngine::Vector3Int maxCellPosition; // 0x40
		::UnityEngine::Vector3Int minCellPosition; // 0x4C
		::UnityEngine::Bounds globalBounds; // 0x58
		::UnityEngine::Rendering::ProbeVolumeSHBands bands; // 0x70
		::System::Int32 chunkSizeInBricks; // 0x74
		::System::String* m_AssetFullPath; // 0x78
		::System::Int32 cellSizeInBricks; // 0x80
		::System::Int32 simplificationLevels; // 0x84
		::System::Single minDistanceBetweenProbes; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET__CTOR_OFFSET))(this);
		}

		::System::Boolean CompatibleWith(::UnityEngine::Rendering::ProbeVolumeAsset* F76861091057D1B6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_COMPATIBLEWITH_OFFSET))(this, F76861091057D1B6);
		}

		static ::System::Int32 AlignUp16(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_ALIGNUP16_OFFSET))(A8641AFB2F850245);
		}

		::System::Boolean IsInvalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_ISINVALID_OFFSET))(this);
		}

		::System::Boolean ResolvePerScenarioCellData(::UnityEngine::TextAsset* BFE7FC70900E8532, ::UnityEngine::TextAsset* B24A716712D021A4, ::System::Int32 BF7C66C2C369E93B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::TextAsset*, ::UnityEngine::TextAsset*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_RESOLVEPERSCENARIOCELLDATA_OFFSET))(this, BFE7FC70900E8532, B24A716712D021A4, BF7C66C2C369E93B);
		}

		::System::Int32 get_maxSubdivision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GET_MAXSUBDIVISION_OFFSET))(this);
		}

		::System::String* GetSerializedFullPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GETSERIALIZEDFULLPATH_OFFSET))(this);
		}

		::System::Int32 get_Version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GET_VERSION_OFFSET))(this);
		}

		::System::Single get_minBrickSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_GET_MINBRICKSIZE_OFFSET))(this);
		}

		::System::Boolean ResolveSharedCellData(::UnityEngine::TextAsset* EDDEDE1999815C07, ::UnityEngine::TextAsset* FBFD8403FB667059)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::TextAsset*, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_RESOLVESHAREDCELLDATA_OFFSET))(this, EDDEDE1999815C07, FBFD8403FB667059);
		}
	};
}
