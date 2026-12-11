#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/P3D_CoordType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/P3D_Matrix.h"

class P3D_Brush;
class P3D_Result;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define P3D_PAINTER_APPLYCOPYCANVASTEXURE_OFFSET UNITYSDK_OFFSET(0x8AA1290)
#define P3D_PAINTER_APPLY_OFFSET UNITYSDK_OFFSET(0x8AA1840)
#define P3D_PAINTER_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x8AA0D00)
#define P3D_PAINTER_GET_TEMPINSTANCE_OFFSET UNITYSDK_OFFSET(0x8AA1B70)
#define P3D_PAINTER_PAINT_1_OFFSET UNITYSDK_OFFSET(0x8AA1760)
#define P3D_PAINTER_PAINT_2_OFFSET UNITYSDK_OFFSET(0x8AA1BC0)
#define P3D_PAINTER_PAINT_3_OFFSET UNITYSDK_OFFSET(0x8AA1CE0)
#define P3D_PAINTER_PAINT_4_OFFSET UNITYSDK_OFFSET(0x8AA19B0)
#define P3D_PAINTER_PAINT_OFFSET UNITYSDK_OFFSET(0x8AA1520)
#define P3D_PAINTER_SETCANVAS_1_OFFSET UNITYSDK_OFFSET(0x8AA1E60)
#define P3D_PAINTER_SETCANVAS_OFFSET UNITYSDK_OFFSET(0x8AA0D90)
#define P3D_PAINTER__CTOR_OFFSET UNITYSDK_OFFSET(0x8AA1510)

inline static constexpr unsigned int P3D_Painter_TypeDefinitionIndex = 20369;

class P3D_Painter : public ::System::Object
{
public:
	static ::P3D_Painter** StaticGet_tempInstance()
	{
		return (::P3D_Painter**)Il2CppClass::FromTypeDefinitionIndex(P3D_Painter_TypeDefinitionIndex)->GetStaticField(0x6F10, 2);
	}
	::System::Boolean Dirty; // 0x10
	::System::Byte _padding0[0x7];
	::UnityEngine::Texture2D* Canvas; // 0x18
	::UnityEngine::Texture2D* CanvasCopy; // 0x20
	::UnityEngine::Vector2 Tiling; // 0x28
	::UnityEngine::Vector2 Offset; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTER__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsReady()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTER_GET_ISREADY_OFFSET))(this);
	}

	::System::Void SetCanvas(::UnityEngine::Texture* BF1527F3EBB17DA7, ::UnityEngine::Vector2 A171A9A93B6159D4, ::UnityEngine::Vector2 F42FE3B06461656E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + P3D_PAINTER_SETCANVAS_OFFSET))(this, BF1527F3EBB17DA7, A171A9A93B6159D4, F42FE3B06461656E);
	}

	::System::Boolean Paint(::P3D_Brush* E255DBD8E524894C, ::System::Collections::Generic::List_1<::P3D_Result*>* E85F03E480533AF4, ::P3D_CoordType EC0F169EFF113544)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_Brush*, ::System::Collections::Generic::List_1<::P3D_Result*>*, ::P3D_CoordType))((::PBYTE)hIl2Cpp + P3D_PAINTER_PAINT_OFFSET))(this, E255DBD8E524894C, E85F03E480533AF4, EC0F169EFF113544);
	}

	::System::Void Apply()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTER_APPLY_OFFSET))(this);
	}

	::System::Boolean Paint_1(::P3D_Brush* E255DBD8E524894C, ::P3D_Result* EA4F97DD668BF1E6, ::P3D_CoordType EC0F169EFF113544)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_Brush*, ::P3D_Result*, ::P3D_CoordType))((::PBYTE)hIl2Cpp + P3D_PAINTER_PAINT_1_OFFSET))(this, E255DBD8E524894C, EA4F97DD668BF1E6, EC0F169EFF113544);
	}

	static ::P3D_Painter* get_TempInstance()
	{
		return ((::P3D_Painter*(*)())((::PBYTE)hIl2Cpp + P3D_PAINTER_GET_TEMPINSTANCE_OFFSET))();
	}

	::System::Boolean Paint_2(::P3D_Brush* E255DBD8E524894C, ::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_Brush*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_PAINTER_PAINT_2_OFFSET))(this, E255DBD8E524894C, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Boolean Paint_3(::P3D_Brush* E255DBD8E524894C, ::P3D_Matrix EF4AF53544376F82)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_Brush*, ::P3D_Matrix))((::PBYTE)hIl2Cpp + P3D_PAINTER_PAINT_3_OFFSET))(this, E255DBD8E524894C, EF4AF53544376F82);
	}

	::System::Boolean Paint_4(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector2 B74AED55F30B21E9)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + P3D_PAINTER_PAINT_4_OFFSET))(this, E255DBD8E524894C, B74AED55F30B21E9);
	}

	::System::Void SetCanvas_1(::UnityEngine::GameObject* ACD87A545B888497, ::System::String* EC24606AB1BBCC77, ::System::Int32 BDE093A8F7292512)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_PAINTER_SETCANVAS_1_OFFSET))(this, ACD87A545B888497, EC24606AB1BBCC77, BDE093A8F7292512);
	}

	::System::Void ApplyCopyCanvasTexure()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTER_APPLYCOPYCANVASTEXURE_OFFSET))(this);
	}
};
