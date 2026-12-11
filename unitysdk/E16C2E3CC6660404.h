#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Playables/PlayableHandle.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define E16C2E3CC6660404_A589CDC4E5F09EF5_OFFSET UNITYSDK_OFFSET(0xB873100)
#define E16C2E3CC6660404_B22FA494D7AFE6EF_OFFSET UNITYSDK_OFFSET(0xB872EE0)
#define E16C2E3CC6660404_EDE1A80D880A0D23_OFFSET UNITYSDK_OFFSET(0xB873950)
#define E16C2E3CC6660404_F20C1882A4B24671_OFFSET UNITYSDK_OFFSET(0xB873500)
#define E16C2E3CC6660404__CCTOR_OFFSET UNITYSDK_OFFSET(0xB873F30)

inline static constexpr unsigned int E16C2E3CC6660404_TypeDefinitionIndex = 9164;

class E16C2E3CC6660404 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_EDC066D1FC9AF54B()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(E16C2E3CC6660404_TypeDefinitionIndex)->GetStaticField(0xCAC0, 2);
	}
	static ::System::Reflection::FieldInfo** StaticGet_A9BA3E6974553494()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(E16C2E3CC6660404_TypeDefinitionIndex)->GetStaticField(0xCAC8, 2);
	}
	static ::System::Reflection::FieldInfo** StaticGet_E4B40CFEE7CE865C()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(E16C2E3CC6660404_TypeDefinitionIndex)->GetStaticField(0xCAD0, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::UnityEngine::Playables::PlayableHandle>** StaticGet_F3BCFDC220B06F60()
	{
		return (::System::Collections::Generic::HashSet_1<::UnityEngine::Playables::PlayableHandle>**)Il2CppClass::FromTypeDefinitionIndex(E16C2E3CC6660404_TypeDefinitionIndex)->GetStaticField(0xCAD8, 2);
	}
	static ::System::Reflection::FieldInfo** StaticGet_F78C32D5FD2FB96A()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(E16C2E3CC6660404_TypeDefinitionIndex)->GetStaticField(0xCAE0, 2);
	}
	static ::System::Boolean* StaticGet_ED4A7639067E00D5()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E16C2E3CC6660404_TypeDefinitionIndex)->GetStaticField(0x8074, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E16C2E3CC6660404__CCTOR_OFFSET))();
	}

	static ::System::Void B22FA494D7AFE6EF(::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227)
	{
		return ((::System::Void(*)(::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + E16C2E3CC6660404_B22FA494D7AFE6EF_OFFSET))(AA1E00CCD10AB227);
	}

	static ::System::Void F20C1882A4B24671()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E16C2E3CC6660404_F20C1882A4B24671_OFFSET))();
	}

	static ::System::Void EDE1A80D880A0D23(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + E16C2E3CC6660404_EDE1A80D880A0D23_OFFSET))(E24F2F5AE57FDDE6);
	}

	static ::System::Boolean A589CDC4E5F09EF5(::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227)
	{
		return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + E16C2E3CC6660404_A589CDC4E5F09EF5_OFFSET))(AA1E00CCD10AB227);
	}
};
