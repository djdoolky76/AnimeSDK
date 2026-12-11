#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }

#define ATTACHMENTPREVIEWTOOL_CALCULATEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB4B4260)
#define ATTACHMENTPREVIEWTOOL_CLEAREXISTDECORATOR_OFFSET UNITYSDK_OFFSET(0xB4B5E80)
#define ATTACHMENTPREVIEWTOOL_DRAW_OFFSET UNITYSDK_OFFSET(0xB4B4D80)
#define ATTACHMENTPREVIEWTOOL_FIRST_OFFSET UNITYSDK_OFFSET(0xB4B5C40)
#define ATTACHMENTPREVIEWTOOL_GET_ACTUALDECORATORCOUNT_OFFSET UNITYSDK_OFFSET(0xB4B9800)
#define ATTACHMENTPREVIEWTOOL_GET_ALLPLACEABLEPOINTSCOUNT_OFFSET UNITYSDK_OFFSET(0xB4B8AC0)
#define ATTACHMENTPREVIEWTOOL_GET_AVAILABLEPOINTS_OFFSET UNITYSDK_OFFSET(0xB4B9BD0)
#define ATTACHMENTPREVIEWTOOL_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xB4B8AD0)
#define ATTACHMENTPREVIEWTOOL_GET_SIMPLIFIEDPLACEABLEPOINTSCOUNT_OFFSET UNITYSDK_OFFSET(0xB4B5450)
#define ATTACHMENTPREVIEWTOOL_LERPNORMALBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xB4B5770)
#define ATTACHMENTPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB4B9BE0)
#define ATTACHMENTPREVIEWTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xB4B8920)
#define ATTACHMENTPREVIEWTOOL_PRECALCULATEALLPLACEABLEPOINTS_OFFSET UNITYSDK_OFFSET(0xB4B6040)
#define ATTACHMENTPREVIEWTOOL_PRECALCULATEPLACEABLEPOINTS_OFFSET UNITYSDK_OFFSET(0xB4B68C0)
#define ATTACHMENTPREVIEWTOOL_SECOND_OFFSET UNITYSDK_OFFSET(0xB4B7860)
#define ATTACHMENTPREVIEWTOOL_SPLITTRIANGLE_OFFSET UNITYSDK_OFFSET(0xB4B9810)
#define ATTACHMENTPREVIEWTOOL_THIRD_OFFSET UNITYSDK_OFFSET(0xB4B8AF0)
#define ATTACHMENTPREVIEWTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB4B5460)

inline static constexpr unsigned int AttachmentPreviewTool_TypeDefinitionIndex = 7590;

class AttachmentPreviewTool : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Bounds rootLocalBounds; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* allPoints; // 0x38
	::System::Collections::Generic::List_1<::System::Object*>* simplifiedPoints; // 0x40
	::System::Collections::Generic::List_1<::System::Object*>* validPoints; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* addedDecorator; // 0x50
	::System::Single splitAreaThreshold; // 0x58
	::System::Single validAngle; // 0x5C
	::System::Single voxelSize_x; // 0x60
	::System::Single voxelSize_y; // 0x64
	::System::Single voxelSize_z; // 0x68
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* decorator; // 0x70
	::System::String* randomSeed; // 0x78
	::System::Single frequency; // 0x80
	::System::Single outsideDis; // 0x84
	::System::Single yRotation; // 0x88
	::System::Single validShieldAngle; // 0x8C
	::System::Single noiseThreshold; // 0x90
	::UnityEngine::Vector2 scaleRange; // 0x94
	::System::Single cubeSize; // 0x9C
	::System::Single normalLen; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL__CTOR_OFFSET))(this);
	}

	::UnityEngine::Bounds CalculateWorldBounds(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_CALCULATEWORLDBOUNDS_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void Draw(::System::Collections::Generic::List_1<::System::Object*>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_DRAW_OFFSET))(this, E35136D3F9C59332);
	}

	::System::Int32 get_simplifiedPlaceablePointsCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_GET_SIMPLIFIEDPLACEABLEPOINTSCOUNT_OFFSET))(this);
	}

	::UnityEngine::Vector3 LerpNormalByDistance(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6, ::UnityEngine::Vector3 F67E5E7D7C51BA32, ::UnityEngine::Vector3 FC6EBA1B3982D5A4, ::UnityEngine::Vector3 BF25D6D8E60A8959)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_LERPNORMALBYDISTANCE_OFFSET))(this, F9EF1CDB5AE4F0DF, F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, F67E5E7D7C51BA32, FC6EBA1B3982D5A4, BF25D6D8E60A8959);
	}

	::System::Void First()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_FIRST_OFFSET))(this);
	}

	::System::Void PrecalculateAllPlaceablePoints()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_PRECALCULATEALLPLACEABLEPOINTS_OFFSET))(this);
	}

	::System::Void ClearExistDecorator()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_CLEAREXISTDECORATOR_OFFSET))(this);
	}

	::System::Void Second()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_SECOND_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Int32 get_allPlaceablePointsCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_GET_ALLPLACEABLEPOINTSCOUNT_OFFSET))(this);
	}

	::UnityEngine::Bounds get_bounds()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_GET_BOUNDS_OFFSET))(this);
	}

	::System::Void Third()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_THIRD_OFFSET))(this);
	}

	::System::Int32 get_actualDecoratorCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_GET_ACTUALDECORATORCOUNT_OFFSET))(this);
	}

	::System::Void SplitTriangle(::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& A73673CEA1F7D31D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_SPLITTRIANGLE_OFFSET))(this, F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, A73673CEA1F7D31D);
	}

	::System::Collections::Generic::List_1<::System::Object*>* get_availablePoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_GET_AVAILABLEPOINTS_OFFSET))(this);
	}

	::System::Void PrecalculatePlaceablePoints(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 F13747B3B246F67C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_PRECALCULATEPLACEABLEPOINTS_OFFSET))(this, F4EB4AC59F63464E, F13747B3B246F67C);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATTACHMENTPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}
};
