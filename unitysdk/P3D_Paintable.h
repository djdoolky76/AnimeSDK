#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class P3D_Brush;
class P3D_PaintableTexture;
class P3D_Result;
class P3D_Tree;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define P3D_PAINTABLE_ADDTEXTURE_OFFSET UNITYSDK_OFFSET(0xAD88290)
#define P3D_PAINTABLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xAD88F60)
#define P3D_PAINTABLE_CHECKTREE_OFFSET UNITYSDK_OFFSET(0xAD86740)
#define P3D_PAINTABLE_GETTREE_OFFSET UNITYSDK_OFFSET(0xAD86DC0)
#define P3D_PAINTABLE_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xAD86970)
#define P3D_PAINTABLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAD890C0)
#define P3D_PAINTABLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAD89710)
#define P3D_PAINTABLE_PAINTBETWEENALL_OFFSET UNITYSDK_OFFSET(0xAD86450)
#define P3D_PAINTABLE_PAINTBETWEENNEAREST_OFFSET UNITYSDK_OFFSET(0xAD891C0)
#define P3D_PAINTABLE_PAINTNEAREST_OFFSET UNITYSDK_OFFSET(0xAD87FF0)
#define P3D_PAINTABLE_PAINTPERPENDICULARALL_OFFSET UNITYSDK_OFFSET(0xAD88B40)
#define P3D_PAINTABLE_PAINTPERPENDICULARNEAREST_OFFSET UNITYSDK_OFFSET(0xAD87D50)
#define P3D_PAINTABLE_PAINT_1_OFFSET UNITYSDK_OFFSET(0xAD86820)
#define P3D_PAINTABLE_PAINT_2_OFFSET UNITYSDK_OFFSET(0xAD87830)
#define P3D_PAINTABLE_PAINT_3_OFFSET UNITYSDK_OFFSET(0xAD86E90)
#define P3D_PAINTABLE_PAINT_OFFSET UNITYSDK_OFFSET(0xAD88DE0)
#define P3D_PAINTABLE_SCENEPAINTBETWEENALL_OFFSET UNITYSDK_OFFSET(0xAD884B0)
#define P3D_PAINTABLE_SCENEPAINTBETWEENNEAREST_OFFSET UNITYSDK_OFFSET(0xAD870A0)
#define P3D_PAINTABLE_SCENEPAINTNEAREST_OFFSET UNITYSDK_OFFSET(0xAD869A0)
#define P3D_PAINTABLE_SCENEPAINTPERPEDICULARALL_OFFSET UNITYSDK_OFFSET(0xAD894B0)
#define P3D_PAINTABLE_SCENEPAINTPERPEDICULARNEAREST_OFFSET UNITYSDK_OFFSET(0xAD88720)
#define P3D_PAINTABLE_UPDATETREE_OFFSET UNITYSDK_OFFSET(0xAD87BB0)
#define P3D_PAINTABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xAD87A20)
#define P3D_PAINTABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD863A0)
#define P3D_PAINTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD896F0)

inline static constexpr unsigned int P3D_Paintable_TypeDefinitionIndex = 5113;

class P3D_Paintable : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::P3D_Paintable*>** StaticGet_AllPaintables()
	{
		return (::System::Collections::Generic::List_1<::P3D_Paintable*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Paintable_TypeDefinitionIndex)->GetStaticField(0xB360, 2);
	}
	::System::Int32 SubMeshIndex; // 0x20
	::System::Single UpdateInterval; // 0x24
	::System::Single ApplyInterval; // 0x28
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::P3D_PaintableTexture*>* Textures; // 0x30
	::P3D_Tree* tree; // 0x38
	::UnityEngine::Mesh* bakedMesh; // 0x40
	::System::Single updateCooldown; // 0x48
	::System::Single applyCooldown; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_PAINTABLE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE__CTOR_OFFSET))(this);
	}

	::System::Void PaintBetweenAll(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E364D4D0EE6E5BEB, ::UnityEngine::Vector3 F24DF4D24F44FEC3, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINTBETWEENALL_OFFSET))(this, E255DBD8E524894C, E364D4D0EE6E5BEB, F24DF4D24F44FEC3, E9017D0A9196C5F1);
	}

	::System::Boolean get_IsReady()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_GET_ISREADY_OFFSET))(this);
	}

	static ::System::Void ScenePaintNearest(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::P3D_Brush*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_SCENEPAINTNEAREST_OFFSET))(E255DBD8E524894C, E9B0D312D0999C8E, F4166908BE084656, A0B637322D792280, E9017D0A9196C5F1);
	}

	static ::System::Void ScenePaintBetweenNearest(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E364D4D0EE6E5BEB, ::UnityEngine::Vector3 F24DF4D24F44FEC3, ::System::Int32 A0B637322D792280, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::P3D_Brush*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_SCENEPAINTBETWEENNEAREST_OFFSET))(E255DBD8E524894C, E364D4D0EE6E5BEB, F24DF4D24F44FEC3, A0B637322D792280, E9017D0A9196C5F1);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_UPDATE_OFFSET))(this);
	}

	::System::Boolean CheckTree()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_CHECKTREE_OFFSET))(this);
	}

	::System::Void PaintPerpendicularNearest(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F4166908BE084656, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINTPERPENDICULARNEAREST_OFFSET))(this, E255DBD8E524894C, E9B0D312D0999C8E, F4166908BE084656, E9017D0A9196C5F1);
	}

	::System::Void PaintNearest(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F4166908BE084656, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINTNEAREST_OFFSET))(this, E255DBD8E524894C, E9B0D312D0999C8E, F4166908BE084656, E9017D0A9196C5F1);
	}

	::System::Void AddTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_ADDTEXTURE_OFFSET))(this);
	}

	static ::System::Void ScenePaintBetweenAll(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E364D4D0EE6E5BEB, ::UnityEngine::Vector3 F24DF4D24F44FEC3, ::System::Int32 A0B637322D792280, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::P3D_Brush*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_SCENEPAINTBETWEENALL_OFFSET))(E255DBD8E524894C, E364D4D0EE6E5BEB, F24DF4D24F44FEC3, A0B637322D792280, E9017D0A9196C5F1);
	}

	static ::System::Void ScenePaintPerpedicularNearest(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::P3D_Brush*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_SCENEPAINTPERPEDICULARNEAREST_OFFSET))(E255DBD8E524894C, E9B0D312D0999C8E, F4166908BE084656, A0B637322D792280, E9017D0A9196C5F1);
	}

	::System::Void PaintPerpendicularAll(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F4166908BE084656, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINTPERPENDICULARALL_OFFSET))(this, E255DBD8E524894C, E9B0D312D0999C8E, F4166908BE084656, E9017D0A9196C5F1);
	}

	::System::Void Paint(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector2 B74AED55F30B21E9, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINT_OFFSET))(this, E255DBD8E524894C, B74AED55F30B21E9, E9017D0A9196C5F1);
	}

	::System::Void Paint_1(::P3D_Brush* E255DBD8E524894C, ::System::Collections::Generic::List_1<::P3D_Result*>* E85F03E480533AF4, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::System::Collections::Generic::List_1<::P3D_Result*>*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINT_1_OFFSET))(this, E255DBD8E524894C, E85F03E480533AF4, E9017D0A9196C5F1);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_AWAKE_OFFSET))(this);
	}

	::System::Void Paint_2(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::RaycastHit BA1AA1DEAD5785F4, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::RaycastHit, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINT_2_OFFSET))(this, E255DBD8E524894C, BA1AA1DEAD5785F4, E9017D0A9196C5F1);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_ONDISABLE_OFFSET))(this);
	}

	::System::Void PaintBetweenNearest(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E364D4D0EE6E5BEB, ::UnityEngine::Vector3 F24DF4D24F44FEC3, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINTBETWEENNEAREST_OFFSET))(this, E255DBD8E524894C, E364D4D0EE6E5BEB, F24DF4D24F44FEC3, E9017D0A9196C5F1);
	}

	::System::Void Paint_3(::P3D_Brush* E255DBD8E524894C, ::P3D_Result* EA4F97DD668BF1E6, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::P3D_Result*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_PAINT_3_OFFSET))(this, E255DBD8E524894C, EA4F97DD668BF1E6, E9017D0A9196C5F1);
	}

	static ::System::Void ScenePaintPerpedicularAll(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::System::Int32 E9017D0A9196C5F1)
	{
		return ((::System::Void(*)(::P3D_Brush*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_SCENEPAINTPERPEDICULARALL_OFFSET))(E255DBD8E524894C, E9B0D312D0999C8E, F4166908BE084656, A0B637322D792280, E9017D0A9196C5F1);
	}

	::P3D_Tree* GetTree()
	{
		return ((::P3D_Tree*(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_GETTREE_OFFSET))(this);
	}

	::System::Void UpdateTree()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_UPDATETREE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLE_ONENABLE_OFFSET))(this);
	}
};
