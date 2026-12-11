#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/OctoDirecion.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xC3DE750)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_EQUALS_OFFSET UNITYSDK_OFFSET(0xC3DE050)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_FIXCORNERS_OFFSET UNITYSDK_OFFSET(0xC3DCBF0)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC3DB8F0)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_BACKWARDLEFT_OFFSET UNITYSDK_OFFSET(0xC3DC930)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_BACKWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xC3DC750)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_BACKWARD_OFFSET UNITYSDK_OFFSET(0xC3DC840)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_FORWARDLEFT_OFFSET UNITYSDK_OFFSET(0xC3DCB10)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_FORWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xC3DC570)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xC3DC490)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_LEFT_OFFSET UNITYSDK_OFFSET(0xC3DCA20)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_OFFSET UNITYSDK_OFFSET(0xC3DDD60)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xC3DC660)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC3DE6A0)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC3DE060)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xC3DE300)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_BACKWARDLEFT_OFFSET UNITYSDK_OFFSET(0xC3DDB60)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_BACKWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xC3DDA60)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_BACKWARD_OFFSET UNITYSDK_OFFSET(0xC3DE100)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_FORWARDLEFT_OFFSET UNITYSDK_OFFSET(0xC3DDC60)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_FORWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xC3DD960)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_FORWARD_OFFSET UNITYSDK_OFFSET(0xC3DE5B0)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_LEFT_OFFSET UNITYSDK_OFFSET(0xC3DE200)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_OFFSET UNITYSDK_OFFSET(0xC3DDE10)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0xC3DDF50)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3DB900)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3DE740)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3DB8E0)
#define MIHOYO_HYG_TILE_STRUCTUREFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3DDEE0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureFeature_TypeDefinitionIndex = 12724;

	struct alignas(4) StructureFeature
	{
		static ::System::Boolean* StaticGet_center()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(StructureFeature_TypeDefinitionIndex)->GetStaticField(0x8858, 1);
		}
		::System::Byte packedData; // 0x10

		/*
		::System::Void _ctor(::miHoYo::HYG::Tile::StructureFeature FB24413D0F1967AD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE__CTOR_OFFSET))(this, FB24413D0F1967AD);
		}
		*/

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Tile::StructureFeature FixCorners(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C)
		{
			return ((::miHoYo::HYG::Tile::StructureFeature(*)(::miHoYo::HYG::Tile::StructureFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_FIXCORNERS_OFFSET))(FB1035D2C0ED555C);
		}
		*/

		::System::Boolean get_backwardLeft()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_BACKWARDLEFT_OFFSET))(this);
		}

		::System::Boolean get_forward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_FORWARD_OFFSET))(this);
		}

		::System::Boolean Get(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void Set(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_OFFSET))(this, EB43923D60F530A4, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_right(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_RIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_backwardRight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_BACKWARDRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Tile::StructureFeature EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::StructureFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::StructureFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::StructureFeature, ::miHoYo::HYG::Tile::StructureFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean get_forwardLeft()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_FORWARDLEFT_OFFSET))(this);
		}

		::System::Void set_backward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_BACKWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_forwardRight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_FORWARDRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_left(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_LEFT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::miHoYo::HYG::Tile::StructureFeature RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::StructureFeature(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Void set_forward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_FORWARD_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::StructureFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::StructureFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::StructureFeature, ::miHoYo::HYG::Tile::StructureFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Void set_forwardLeft(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_FORWARDLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_left()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_LEFT_OFFSET))(this);
		}

		::System::Boolean get_backwardRight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_BACKWARDRIGHT_OFFSET))(this);
		}

		::System::Boolean get_right()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_RIGHT_OFFSET))(this);
		}

		::System::Boolean get_backward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_BACKWARD_OFFSET))(this);
		}

		::System::Void set_backwardLeft(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_SET_BACKWARDLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_forwardRight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTUREFEATURE_GET_FORWARDRIGHT_OFFSET))(this);
		}
	};
}
