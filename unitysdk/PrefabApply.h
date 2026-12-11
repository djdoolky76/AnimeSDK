#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PREFABAPPLY_CONNECT_OFFSET UNITYSDK_OFFSET(0x887B460)
#define PREFABAPPLY_ONINSPECTORGUI_OFFSET UNITYSDK_OFFSET(0x887B820)
#define PREFABAPPLY_REPLACEALL_OFFSET UNITYSDK_OFFSET(0x887B780)
#define PREFABAPPLY_REPLACEART_OFFSET UNITYSDK_OFFSET(0x887B2C0)
#define PREFABAPPLY_REPLACETOPREFAB_OFFSET UNITYSDK_OFFSET(0x887B6E0)
#define PREFABAPPLY_REPLACE_OFFSET UNITYSDK_OFFSET(0x887B3C0)
#define PREFABAPPLY_SAVEBYCUSTOMPATH_OFFSET UNITYSDK_OFFSET(0x887B500)
#define PREFABAPPLY__CCTOR_OFFSET UNITYSDK_OFFSET(0x887B360)
#define PREFABAPPLY__CTOR_OFFSET UNITYSDK_OFFSET(0x887B6C0)

inline static constexpr unsigned int PrefabApply_TypeDefinitionIndex = 19468;

class PrefabApply : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet__movedDic()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PrefabApply_TypeDefinitionIndex)->GetStaticField(0x6830, 2);
	}
	::System::String* AssetDataPath; // 0x20
	::System::String* SaveFolderPath; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PREFABAPPLY__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY__CTOR_OFFSET))(this);
	}

	::System::Void ReplaceArt()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY_REPLACEART_OFFSET))(this);
	}

	::System::Void Replace()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY_REPLACE_OFFSET))(this);
	}

	::System::Void Connect()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY_CONNECT_OFFSET))(this);
	}

	::System::Void SaveByCustomPath()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY_SAVEBYCUSTOMPATH_OFFSET))(this);
	}

	::System::Void ReplaceToPrefab()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY_REPLACETOPREFAB_OFFSET))(this);
	}

	::System::Void ReplaceAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY_REPLACEALL_OFFSET))(this);
	}

	::System::Void OnInspectorGUI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABAPPLY_ONINSPECTORGUI_OFFSET))(this);
	}
};
