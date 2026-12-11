#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/OctoDirecion.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_OVERLAYFEATURE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB361F40)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_EQUALS_OFFSET UNITYSDK_OFFSET(0xB361F00)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_FIXCORNERS_OFFSET UNITYSDK_OFFSET(0xB360EE0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB361F50)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_BACKWARDLEFT_OFFSET UNITYSDK_OFFSET(0xB360BF0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_BACKWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xB361F60)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_BACKWARD_OFFSET UNITYSDK_OFFSET(0xB361BD0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_FORWARDLEFT_OFFSET UNITYSDK_OFFSET(0xB362020)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_FORWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xB362F90)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xB361A50)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_LEFT_OFFSET UNITYSDK_OFFSET(0xB361D60)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_OFFSET UNITYSDK_OFFSET(0xB360CB0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xB361B10)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB360A80)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB360D60)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xB3621B0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_BACKWARDLEFT_OFFSET UNITYSDK_OFFSET(0xB361E20)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_BACKWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xB361C90)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_BACKWARD_OFFSET UNITYSDK_OFFSET(0xB360B20)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_FORWARDLEFT_OFFSET UNITYSDK_OFFSET(0xB3609A0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_FORWARDRIGHT_OFFSET UNITYSDK_OFFSET(0xB360800)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_FORWARD_OFFSET UNITYSDK_OFFSET(0xB362440)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_LEFT_OFFSET UNITYSDK_OFFSET(0xB360E00)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_OFFSET UNITYSDK_OFFSET(0xB3608D0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0xB3620E0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB362510)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB361EF0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB360ED0)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xB360A70)
#define MIHOYO_HYG_TILE_OVERLAYFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB3607B0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OverlayFeature_TypeDefinitionIndex = 7224;

	struct alignas(4) OverlayFeature
	{
		static ::System::Boolean* StaticGet_center()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OverlayFeature_TypeDefinitionIndex)->GetStaticField(0x7D70, 1);
		}
		::System::Byte packedData; // 0x10

		/*
		::System::Void _ctor(::miHoYo::HYG::Tile::OverlayFeature BC28FAEF3D7BA1F7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::OverlayFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE__CTOR_OFFSET))(this, BC28FAEF3D7BA1F7);
		}
		*/

		::System::Void _ctor_1(::System::Byte B9255B61A7B424E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE__CTOR_1_OFFSET))(this, B9255B61A7B424E3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE__CCTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_forwardRight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_FORWARDRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_forwardLeft(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_FORWARDLEFT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::OverlayFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::OverlayFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::OverlayFeature, ::miHoYo::HYG::Tile::OverlayFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Void set_backward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_BACKWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_backwardLeft()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_BACKWARDLEFT_OFFSET))(this);
		}

		::System::Boolean Get(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_OFFSET))(this, EB43923D60F530A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::OverlayFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::OverlayFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::OverlayFeature, ::miHoYo::HYG::Tile::OverlayFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Void set_left(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_LEFT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::miHoYo::HYG::Tile::OverlayFeature FixCorners(::miHoYo::HYG::Tile::OverlayFeature FB1035D2C0ED555C)
		{
			return ((::miHoYo::HYG::Tile::OverlayFeature(*)(::miHoYo::HYG::Tile::OverlayFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_FIXCORNERS_OFFSET))(FB1035D2C0ED555C);
		}
		*/

		::System::Void set_backwardLeft(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_BACKWARDLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_forward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_FORWARD_OFFSET))(this);
		}

		::System::Void Set(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_OFFSET))(this, EB43923D60F530A4, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_backwardRight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_BACKWARDRIGHT_OFFSET))(this);
		}

		::System::Boolean get_right()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_RIGHT_OFFSET))(this);
		}

		::System::Boolean get_backward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_BACKWARD_OFFSET))(this);
		}

		::System::Boolean get_forwardLeft()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_FORWARDLEFT_OFFSET))(this);
		}

		::System::Void set_backwardRight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_BACKWARDRIGHT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::OverlayFeature EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::OverlayFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean get_left()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_LEFT_OFFSET))(this);
		}

		::System::Void set_right(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_RIGHT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::miHoYo::HYG::Tile::OverlayFeature RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::OverlayFeature(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Void set_forward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_SET_FORWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_forwardRight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYFEATURE_GET_FORWARDRIGHT_OFFSET))(this);
		}
	};
}
