#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ReplaceFBXMaterialTool_ReplaceTargetMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define REPLACEFBXMATERIALTOOL_REPLACEALL_OFFSET UNITYSDK_OFFSET(0xA2883A0)
#define REPLACEFBXMATERIALTOOL_TRYFINDFBXMATERIAL_OFFSET UNITYSDK_OFFSET(0xA2882F0)
#define REPLACEFBXMATERIALTOOL_TRYREPLACE_OFFSET UNITYSDK_OFFSET(0xA288440)
#define REPLACEFBXMATERIALTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA2882C0)

inline static constexpr unsigned int ReplaceFBXMaterialTool_TypeDefinitionIndex = 24363;

class ReplaceFBXMaterialTool : public ::UnityEngine::MonoBehaviour
{
public:
	::ReplaceFBXMaterialTool_ReplaceTargetMask targetMask; // 0x20
	::System::Byte _padding0[0x4];
	::System::String* materialSearchingAssetPath; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REPLACEFBXMATERIALTOOL__CTOR_OFFSET))(this);
	}

	::System::Boolean TryFindFbxMaterial(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*& A908C40D70F0539A)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*&))((::PBYTE)hIl2Cpp + REPLACEFBXMATERIALTOOL_TRYFINDFBXMATERIAL_OFFSET))(this, F4EB4AC59F63464E, A908C40D70F0539A);
	}

	::System::Void ReplaceAll(::ReplaceFBXMaterialTool_ReplaceTargetMask FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::PVOID, ::ReplaceFBXMaterialTool_ReplaceTargetMask))((::PBYTE)hIl2Cpp + REPLACEFBXMATERIALTOOL_REPLACEALL_OFFSET))(this, FA69CB9DC0515936);
	}

	::System::Void TryReplace()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REPLACEFBXMATERIALTOOL_TRYREPLACE_OFFSET))(this);
	}
};
