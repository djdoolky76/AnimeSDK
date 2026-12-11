#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace Dest::Math { class Vector2ex_Information; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_VECTOR2EX_ANGLEDEG_OFFSET UNITYSDK_OFFSET(0xC6ADD80)
#define DEST_MATH_VECTOR2EX_ANGLERAD_OFFSET UNITYSDK_OFFSET(0xC6AC5F0)
#define DEST_MATH_VECTOR2EX_DOTPERP_1_OFFSET UNITYSDK_OFFSET(0xC6AC280)
#define DEST_MATH_VECTOR2EX_DOTPERP_2_OFFSET UNITYSDK_OFFSET(0xC6ACCE0)
#define DEST_MATH_VECTOR2EX_DOTPERP_OFFSET UNITYSDK_OFFSET(0xC6ABEC0)
#define DEST_MATH_VECTOR2EX_DOT_1_OFFSET UNITYSDK_OFFSET(0xC6ADB50)
#define DEST_MATH_VECTOR2EX_DOT_2_OFFSET UNITYSDK_OFFSET(0xC6ADA70)
#define DEST_MATH_VECTOR2EX_DOT_OFFSET UNITYSDK_OFFSET(0xC6AC900)
#define DEST_MATH_VECTOR2EX_GETINFORMATION_OFFSET UNITYSDK_OFFSET(0xC6ACDC0)
#define DEST_MATH_VECTOR2EX_GROWLENGTH_OFFSET UNITYSDK_OFFSET(0xC6AC030)
#define DEST_MATH_VECTOR2EX_LENGTHSQR_OFFSET UNITYSDK_OFFSET(0xC6ADC10)
#define DEST_MATH_VECTOR2EX_LENGTH_OFFSET UNITYSDK_OFFSET(0xC6ACBB0)
#define DEST_MATH_VECTOR2EX_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xC6AC780)
#define DEST_MATH_VECTOR2EX_PERP_OFFSET UNITYSDK_OFFSET(0xC6AC4A0)
#define DEST_MATH_VECTOR2EX_REPLICATE_OFFSET UNITYSDK_OFFSET(0xC6AC1D0)
#define DEST_MATH_VECTOR2EX_SETLENGTH_OFFSET UNITYSDK_OFFSET(0xC6ACA20)
#define DEST_MATH_VECTOR2EX_TOSTRINGEX_OFFSET UNITYSDK_OFFSET(0xC6AC340)
#define DEST_MATH_VECTOR2EX_TOVECTOR3XY_OFFSET UNITYSDK_OFFSET(0xC6ADCD0)
#define DEST_MATH_VECTOR2EX_TOVECTOR3XZ_OFFSET UNITYSDK_OFFSET(0xC6ABF80)
#define DEST_MATH_VECTOR2EX_TOVECTOR3YZ_OFFSET UNITYSDK_OFFSET(0xC6AC540)
#define DEST_MATH_VECTOR2EX__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6AC9C0)

namespace Dest::Math
{
	inline static constexpr unsigned int Vector2ex_TypeDefinitionIndex = 13767;

	class Vector2ex : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_NegativeInfinity()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(Vector2ex_TypeDefinitionIndex)->GetStaticField(0x6574, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_One()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(Vector2ex_TypeDefinitionIndex)->GetStaticField(0x657C, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_Zero()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(Vector2ex_TypeDefinitionIndex)->GetStaticField(0x6584, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_PositiveInfinity()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(Vector2ex_TypeDefinitionIndex)->GetStaticField(0x658C, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_UnitY()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(Vector2ex_TypeDefinitionIndex)->GetStaticField(0x6594, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_UnitX()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(Vector2ex_TypeDefinitionIndex)->GetStaticField(0x659C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX__CCTOR_OFFSET))();
		}

		static ::System::Single DotPerp(::miHoYo::HYG::JsonGraph::MVector2& E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2& E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_DOTPERP_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 ToVector3XZ(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_TOVECTOR3XZ_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single GrowLength(::miHoYo::HYG::JsonGraph::MVector2& E4FABDE113F0F712, ::System::Single F8758CE7ACA96A7A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_GROWLENGTH_OFFSET))(E4FABDE113F0F712, F8758CE7ACA96A7A, BBF52050894F2E54);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 Replicate(::System::Single E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_REPLICATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single DotPerp_1(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2& E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_DOTPERP_1_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::System::String* ToStringEx(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712)
		{
			return ((::System::String*(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_TOSTRINGEX_OFFSET))(E4FABDE113F0F712);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 Perp(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_PERP_OFFSET))(E4FABDE113F0F712);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 ToVector3YZ(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_TOVECTOR3YZ_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single AngleRad(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2 A729875DF9D84702)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_ANGLERAD_OFFSET))(E4FABDE113F0F712, A729875DF9D84702);
		}

		static ::System::Single Dot(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2& E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_DOT_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::System::Single SetLength(::miHoYo::HYG::JsonGraph::MVector2& E4FABDE113F0F712, ::System::Single E5A603B17C597E93, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_SETLENGTH_OFFSET))(E4FABDE113F0F712, E5A603B17C597E93, BBF52050894F2E54);
		}

		static ::System::Single Length(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_LENGTH_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single DotPerp_2(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2 E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_DOTPERP_2_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::Dest::Math::Vector2ex_Information* GetInformation(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D, ::System::Single BBF52050894F2E54)
		{
			return ((::Dest::Math::Vector2ex_Information*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_GETINFORMATION_OFFSET))(A73673CEA1F7D31D, BBF52050894F2E54);
		}

		static ::System::Single Dot_1(::miHoYo::HYG::JsonGraph::MVector2& E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2& E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_DOT_1_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::System::Single Normalize(::miHoYo::HYG::JsonGraph::MVector2& E4FABDE113F0F712, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_NORMALIZE_OFFSET))(E4FABDE113F0F712, BBF52050894F2E54);
		}

		static ::System::Single LengthSqr(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_LENGTHSQR_OFFSET))(E4FABDE113F0F712);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 ToVector3XY(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_TOVECTOR3XY_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single AngleDeg(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2 A729875DF9D84702)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_ANGLEDEG_OFFSET))(E4FABDE113F0F712, A729875DF9D84702);
		}

		static ::System::Single Dot_2(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector2 E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR2EX_DOT_2_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}
	};
}
