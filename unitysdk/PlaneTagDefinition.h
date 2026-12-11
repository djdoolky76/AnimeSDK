#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PlaneTag.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class EditorGuid;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLANETAGDEFINITION_GENERATENEWPLANETAG_OFFSET UNITYSDK_OFFSET(0x8E20E50)
#define PLANETAGDEFINITION_GET_INTERNALTAGS_OFFSET UNITYSDK_OFFSET(0x8E20A90)
#define PLANETAGDEFINITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E20F00)
#define PLANETAGDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8E20DE0)

inline static constexpr unsigned int PlaneTagDefinition_TypeDefinitionIndex = 21436;

class PlaneTagDefinition : public ::UnityEngine::ScriptableObject
{
public:
	static ::PlaneTag* StaticGet_Carpet()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5E20, 2);
	}
	static ::PlaneTag* StaticGet_Table()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5E40, 2);
	}
	static ::PlaneTag* StaticGet_Horizontal()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5E60, 2);
	}
	static ::PlaneTag* StaticGet_Interaction()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5E80, 2);
	}
	static ::PlaneTag* StaticGet_Entity()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5EA0, 2);
	}
	static ::PlaneTag* StaticGet_DataEntityPlane()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5EC0, 2);
	}
	static ::PlaneTag* StaticGet_ForbidPick()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5EE0, 2);
	}
	static ::PlaneTag* StaticGet_SurfaceOrientation()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5F00, 2);
	}
	static ::System::Collections::Generic::List_1<::PlaneTag>** StaticGet__internalTags()
	{
		return (::System::Collections::Generic::List_1<::PlaneTag>**)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5F20, 2);
	}
	static ::PlaneTag* StaticGet_DataEntityPlane_WallPaper()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5F28, 2);
	}
	static ::PlaneTag* StaticGet_Terrain()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5F48, 2);
	}
	static ::PlaneTag* StaticGet_DataEntityPlane_Floor()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5F68, 2);
	}
	static ::PlaneTag* StaticGet_Vertical()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5F88, 2);
	}
	static ::System::Func_2<::System::UInt32, ::EditorGuid*>** StaticGet_InternalEditorGUIDGenerator()
	{
		return (::System::Func_2<::System::UInt32, ::EditorGuid*>**)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5FA8, 2);
	}
	static ::PlaneTag* StaticGet_Floor()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5FB0, 2);
	}
	static ::PlaneTag* StaticGet_Ceiling()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5FD0, 2);
	}
	static ::PlaneTag* StaticGet_SpawnPoint()
	{
		return (::PlaneTag*)Il2CppClass::FromTypeDefinitionIndex(PlaneTagDefinition_TypeDefinitionIndex)->GetStaticField(0x5FF0, 2);
	}
	// static const ::System::String* SResRelativePath; // 0x0
	::System::Collections::Generic::List_1<::PlaneTag>* externalTags; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAGDEFINITION__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLANETAGDEFINITION__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::PlaneTag>* get_internalTags()
	{
		return ((::System::Collections::Generic::List_1<::PlaneTag>*(*)())((::PBYTE)hIl2Cpp + PLANETAGDEFINITION_GET_INTERNALTAGS_OFFSET))();
	}

	::PlaneTag GenerateNewPlaneTag()
	{
		return ((::PlaneTag(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAGDEFINITION_GENERATENEWPLANETAG_OFFSET))(this);
	}
};
