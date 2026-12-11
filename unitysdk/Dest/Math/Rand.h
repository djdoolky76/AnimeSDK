#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

#define DEST_MATH_RAND_GETSTATE_OFFSET UNITYSDK_OFFSET(0xA7665B0)
#define DEST_MATH_RAND_INCIRCLE_1_OFFSET UNITYSDK_OFFSET(0xA766690)
#define DEST_MATH_RAND_INCIRCLE_OFFSET UNITYSDK_OFFSET(0xA7656A0)
#define DEST_MATH_RAND_INCUBE_OFFSET UNITYSDK_OFFSET(0xA765F60)
#define DEST_MATH_RAND_INSPHERE_OFFSET UNITYSDK_OFFSET(0xA764F10)
#define DEST_MATH_RAND_INSQUARE_OFFSET UNITYSDK_OFFSET(0xA7634E0)
#define DEST_MATH_RAND_INTRIANGLE_1_OFFSET UNITYSDK_OFFSET(0xA767C50)
#define DEST_MATH_RAND_INTRIANGLE_OFFSET UNITYSDK_OFFSET(0xA767100)
#define DEST_MATH_RAND_NEXTBOOL_OFFSET UNITYSDK_OFFSET(0xA763920)
#define DEST_MATH_RAND_NEXTBYTE_OFFSET UNITYSDK_OFFSET(0xA765330)
#define DEST_MATH_RAND_NEXTDOUBLE_1_OFFSET UNITYSDK_OFFSET(0xA766370)
#define DEST_MATH_RAND_NEXTDOUBLE_OFFSET UNITYSDK_OFFSET(0xA765E20)
#define DEST_MATH_RAND_NEXTFLOAT_1_OFFSET UNITYSDK_OFFSET(0xA763F20)
#define DEST_MATH_RAND_NEXTFLOAT_OFFSET UNITYSDK_OFFSET(0xA7637F0)
#define DEST_MATH_RAND_NEXTINTINCLUSIVE_OFFSET UNITYSDK_OFFSET(0xA763B90)
#define DEST_MATH_RAND_NEXTINT_1_OFFSET UNITYSDK_OFFSET(0xA765AF0)
#define DEST_MATH_RAND_NEXTINT_2_OFFSET UNITYSDK_OFFSET(0xA763C50)
#define DEST_MATH_RAND_NEXTINT_OFFSET UNITYSDK_OFFSET(0xA7655A0)
#define DEST_MATH_RAND_NEXTPOSITIVEINT_OFFSET UNITYSDK_OFFSET(0xA765400)
#define DEST_MATH_RAND_NEXTUINT_OFFSET UNITYSDK_OFFSET(0xA7654D0)
#define DEST_MATH_RAND_ONCIRCLE_OFFSET UNITYSDK_OFFSET(0xA766FA0)
#define DEST_MATH_RAND_ONCUBE_OFFSET UNITYSDK_OFFSET(0xA764000)
#define DEST_MATH_RAND_ONSPHERE_OFFSET UNITYSDK_OFFSET(0xA7678F0)
#define DEST_MATH_RAND_ONSQUARE_OFFSET UNITYSDK_OFFSET(0xA766900)
#define DEST_MATH_RAND_RANDOMANGLEDEGREES_OFFSET UNITYSDK_OFFSET(0xA765BC0)
#define DEST_MATH_RAND_RANDOMANGLERADIANS_OFFSET UNITYSDK_OFFSET(0xA763D90)
#define DEST_MATH_RAND_RESETSEED_OFFSET UNITYSDK_OFFSET(0xA763AC0)
#define DEST_MATH_RAND_SETSTATE_OFFSET UNITYSDK_OFFSET(0xA765D50)
#define DEST_MATH_RAND__CCTOR_OFFSET UNITYSDK_OFFSET(0xA766450)
#define DEST_MATH_RAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA7658F0)
#define DEST_MATH_RAND__CTOR_OFFSET UNITYSDK_OFFSET(0xA7639F0)

namespace Dest::Math
{
	inline static constexpr unsigned int Rand_TypeDefinitionIndex = 2914;

	class Rand : public ::System::Object
	{
	public:
		static ::Dest::Math::Rand** StaticGet_Instance()
		{
			return (::Dest::Math::Rand**)Il2CppClass::FromTypeDefinitionIndex(Rand_TypeDefinitionIndex)->GetStaticField(0xA7E8, 2);
		}
		static ::Dest::Math::Rand** StaticGet__seedGenerator()
		{
			return (::Dest::Math::Rand**)Il2CppClass::FromTypeDefinitionIndex(Rand_TypeDefinitionIndex)->GetStaticField(0xA7F0, 2);
		}
		// static const ::System::Int32 a = 0x5; // 0x0
		// static const ::System::Int32 b = 0xE; // 0x0
		// static const ::System::Int32 c = 0x1; // 0x0
		// static const ::System::UInt32 DefaultY = 0x104AA1AD; // 0x0
		// static const ::System::UInt32 DefaultZ = 0xD55F8767; // 0x0
		// static const ::System::UInt32 DefaultW = 0x32378FC7; // 0x0
		// static const ::System::UInt32 PositiveMask = 0x7FFFFFFF; // 0x0
		// static const ::System::UInt32 BoolModuloMask = 0x1; // 0x0
		// static const ::System::UInt32 ByteModuloMask = 0xFF; // 0x0
		// static const ::System::Double One_div_uintMaxValuePlusOne; // 0x0
		::System::UInt32 _z; // 0x10
		::System::UInt32 _x; // 0x14
		::System::UInt32 _w; // 0x18
		::System::UInt32 _y; // 0x1C

		::System::Void _ctor(::System::Int32 F6BDF3851264A20F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_RAND__CTOR_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEST_MATH_RAND__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::JsonGraph::MVector2 InSquare(::System::Single A2135811BC9278BD)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_INSQUARE_OFFSET))(this, A2135811BC9278BD);
		}

		::System::Boolean NextBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTBOOL_OFFSET))(this);
		}

		::System::Int32 NextIntInclusive(::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTINTINCLUSIVE_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Single RandomAngleRadians()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_RANDOMANGLERADIANS_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 OnCube(::System::Single A2135811BC9278BD)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_ONCUBE_OFFSET))(this, A2135811BC9278BD);
		}

		::miHoYo::HYG::JsonGraph::MVector3 InSphere(::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_INSPHERE_OFFSET))(this, AD4685B9D31C01D3);
		}

		::System::Byte NextByte()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTBYTE_OFFSET))(this);
		}

		::System::Int32 NextPositiveInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTPOSITIVEINT_OFFSET))(this);
		}

		::System::Single NextFloat(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTFLOAT_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::UInt32 NextUInt()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTUINT_OFFSET))(this);
		}

		::System::Int32 NextInt(::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTINT_OFFSET))(this, BE5CF0C79E86B7E6);
		}

		::miHoYo::HYG::JsonGraph::MVector2 InCircle(::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_INCIRCLE_OFFSET))(this, AD4685B9D31C01D3);
		}

		::System::Void ResetSeed(::System::Int32 F6BDF3851264A20F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_RESETSEED_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::Single RandomAngleDegrees()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_RANDOMANGLEDEGREES_OFFSET))(this);
		}

		::System::Void SetState(::System::UInt32 EFF1A49B2A0B062F, ::System::UInt32 B2FA2A8D8BA6CCE4, ::System::UInt32 AD411FDC6890B367, ::System::UInt32 FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_SETSTATE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		::System::Single NextFloat_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTFLOAT_1_OFFSET))(this);
		}

		::System::Int32 NextInt_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTINT_1_OFFSET))(this);
		}

		::System::Double NextDouble(::System::Double B04B9FAB8C0083C9, ::System::Double BE5CF0C79E86B7E6)
		{
			return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTDOUBLE_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::miHoYo::HYG::JsonGraph::MVector3 InCube(::System::Single A2135811BC9278BD)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_INCUBE_OFFSET))(this, A2135811BC9278BD);
		}

		::System::Double NextDouble_1()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTDOUBLE_1_OFFSET))(this);
		}

		::System::Int32 NextInt_2(::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_NEXTINT_2_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void GetState(::System::UInt32& EFF1A49B2A0B062F, ::System::UInt32& B2FA2A8D8BA6CCE4, ::System::UInt32& AD411FDC6890B367, ::System::UInt32& FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_GETSTATE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		::miHoYo::HYG::JsonGraph::MVector2 InCircle_1(::System::Single A6A54EF43B237D9A, ::System::Single F60305C830E7C1F5)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_INCIRCLE_1_OFFSET))(this, A6A54EF43B237D9A, F60305C830E7C1F5);
		}

		::miHoYo::HYG::JsonGraph::MVector2 OnSquare(::System::Single A2135811BC9278BD)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_ONSQUARE_OFFSET))(this, A2135811BC9278BD);
		}

		::miHoYo::HYG::JsonGraph::MVector2 OnCircle(::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_ONCIRCLE_OFFSET))(this, AD4685B9D31C01D3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 InTriangle(::miHoYo::HYG::JsonGraph::MVector3& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3& B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_INTRIANGLE_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 OnSphere(::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_ONSPHERE_OFFSET))(this, AD4685B9D31C01D3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 InTriangle_1(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RAND_INTRIANGLE_1_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}
	};
}
