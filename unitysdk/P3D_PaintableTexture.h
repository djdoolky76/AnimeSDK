#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/P3D_CoordType.h"
#include "unitysdk/P3D_Format.h"
#include "unitysdk/P3D_Group.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

class P3D_Brush;
class P3D_Painter;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define P3D_PAINTABLETEXTURE_AWAKE_OFFSET UNITYSDK_OFFSET(0x89A7820)
#define P3D_PAINTABLETEXTURE_GET_PAINTER_OFFSET UNITYSDK_OFFSET(0x89A7700)
#define P3D_PAINTABLETEXTURE_PAINT_OFFSET UNITYSDK_OFFSET(0x89A7630)
#define P3D_PAINTABLETEXTURE_UPDATETEXTURE_OFFSET UNITYSDK_OFFSET(0x89A7710)
#define P3D_PAINTABLETEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x89A7600)

inline static constexpr unsigned int P3D_PaintableTexture_TypeDefinitionIndex = 20003;

class P3D_PaintableTexture : public ::System::Object
{
public:
	::P3D_Group Group; // 0x10
	::System::Int32 MaterialIndex; // 0x14
	::System::String* TextureName; // 0x18
	::P3D_CoordType Coord; // 0x20
	::System::Boolean DuplicateOnAwake; // 0x24
	::System::Boolean CreateOnAwake; // 0x25
	::System::Byte _padding0[0x2];
	::System::Int32 CreateWidth; // 0x28
	::System::Int32 CreateHeight; // 0x2C
	::P3D_Format CreateFormat; // 0x30
	::UnityEngine::Color CreateColor; // 0x34
	::System::Boolean CreateMipMaps; // 0x44
	::System::Byte _padding1[0x3];
	::System::String* CreateKeyword; // 0x48
	::P3D_Painter* painter; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLETEXTURE__CTOR_OFFSET))(this);
	}

	::System::Void Paint(::P3D_Brush* E255DBD8E524894C, ::UnityEngine::Vector2 B74AED55F30B21E9)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + P3D_PAINTABLETEXTURE_PAINT_OFFSET))(this, E255DBD8E524894C, B74AED55F30B21E9);
	}

	::P3D_Painter* get_Painter()
	{
		return ((::P3D_Painter*(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_PAINTABLETEXTURE_GET_PAINTER_OFFSET))(this);
	}

	::System::Void UpdateTexture(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + P3D_PAINTABLETEXTURE_UPDATETEXTURE_OFFSET))(this, ACD87A545B888497);
	}

	::System::Void Awake(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + P3D_PAINTABLETEXTURE_AWAKE_OFFSET))(this, ACD87A545B888497);
	}
};
