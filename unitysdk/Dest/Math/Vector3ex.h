#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/ProjectionPlanes.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace Dest::Math { class Vector3ex_Information; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_VECTOR3EX_ANGLEDEG_OFFSET UNITYSDK_OFFSET(0x9D29BA0)
#define DEST_MATH_VECTOR3EX_ANGLERAD_OFFSET UNITYSDK_OFFSET(0x9D2A0C0)
#define DEST_MATH_VECTOR3EX_CREATEORTHONORMALBASIS_OFFSET UNITYSDK_OFFSET(0x9D2A270)
#define DEST_MATH_VECTOR3EX_CROSS_1_OFFSET UNITYSDK_OFFSET(0x9D298F0)
#define DEST_MATH_VECTOR3EX_CROSS_2_OFFSET UNITYSDK_OFFSET(0x9D2B7A0)
#define DEST_MATH_VECTOR3EX_CROSS_OFFSET UNITYSDK_OFFSET(0x9D29F90)
#define DEST_MATH_VECTOR3EX_DOT_1_OFFSET UNITYSDK_OFFSET(0x9D2B000)
#define DEST_MATH_VECTOR3EX_DOT_2_OFFSET UNITYSDK_OFFSET(0x9D27AF0)
#define DEST_MATH_VECTOR3EX_DOT_OFFSET UNITYSDK_OFFSET(0x9D29EB0)
#define DEST_MATH_VECTOR3EX_GETINFORMATION_OFFSET UNITYSDK_OFFSET(0x9D27FB0)
#define DEST_MATH_VECTOR3EX_GETPROJECTIONPLANE_OFFSET UNITYSDK_OFFSET(0x9D29A30)
#define DEST_MATH_VECTOR3EX_GROWLENGTH_OFFSET UNITYSDK_OFFSET(0x9D2AE30)
#define DEST_MATH_VECTOR3EX_LENGTHSQR_OFFSET UNITYSDK_OFFSET(0x9D2B0D0)
#define DEST_MATH_VECTOR3EX_LENGTH_OFFSET UNITYSDK_OFFSET(0x9D29D50)
#define DEST_MATH_VECTOR3EX_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x9D27E00)
#define DEST_MATH_VECTOR3EX_REPLICATE_OFFSET UNITYSDK_OFFSET(0x9D2BA90)
#define DEST_MATH_VECTOR3EX_SAMEDIRECTION_OFFSET UNITYSDK_OFFSET(0x9D27870)
#define DEST_MATH_VECTOR3EX_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x9D2B8C0)
#define DEST_MATH_VECTOR3EX_SIGNEDANGLEDEG_OFFSET UNITYSDK_OFFSET(0x9D2B2E0)
#define DEST_MATH_VECTOR3EX_SIGNEDANGLERAD_OFFSET UNITYSDK_OFFSET(0x9D2A980)
#define DEST_MATH_VECTOR3EX_TOSTRINGEX_OFFSET UNITYSDK_OFFSET(0x9D2A820)
#define DEST_MATH_VECTOR3EX_TOVECTOR2XY_OFFSET UNITYSDK_OFFSET(0x9D2B230)
#define DEST_MATH_VECTOR3EX_TOVECTOR2XZ_OFFSET UNITYSDK_OFFSET(0x9D2A770)
#define DEST_MATH_VECTOR3EX_TOVECTOR2YZ_OFFSET UNITYSDK_OFFSET(0x9D2BB50)
#define DEST_MATH_VECTOR3EX_TOVECTOR2_OFFSET UNITYSDK_OFFSET(0x9D2A690)
#define DEST_MATH_VECTOR3EX_UNITCROSS_1_OFFSET UNITYSDK_OFFSET(0x9D2A480)
#define DEST_MATH_VECTOR3EX_UNITCROSS_2_OFFSET UNITYSDK_OFFSET(0x9D2BC00)
#define DEST_MATH_VECTOR3EX_UNITCROSS_OFFSET UNITYSDK_OFFSET(0x9D27BE0)
#define DEST_MATH_VECTOR3EX__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D2B1A0)

namespace Dest::Math
{
	inline static constexpr unsigned int Vector3ex_TypeDefinitionIndex = 22833;

	class Vector3ex : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::JsonGraph::MVector3* StaticGet_NegativeInfinity()
		{
			return (::miHoYo::HYG::JsonGraph::MVector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3ex_TypeDefinitionIndex)->GetStaticField(0x65A4, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector3* StaticGet_UnitZ()
		{
			return (::miHoYo::HYG::JsonGraph::MVector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3ex_TypeDefinitionIndex)->GetStaticField(0x65B0, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector3* StaticGet_PositiveInfinity()
		{
			return (::miHoYo::HYG::JsonGraph::MVector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3ex_TypeDefinitionIndex)->GetStaticField(0x65BC, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector3* StaticGet_UnitX()
		{
			return (::miHoYo::HYG::JsonGraph::MVector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3ex_TypeDefinitionIndex)->GetStaticField(0x65C8, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector3* StaticGet_One()
		{
			return (::miHoYo::HYG::JsonGraph::MVector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3ex_TypeDefinitionIndex)->GetStaticField(0x65D4, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector3* StaticGet_UnitY()
		{
			return (::miHoYo::HYG::JsonGraph::MVector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3ex_TypeDefinitionIndex)->GetStaticField(0x65E0, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector3* StaticGet_Zero()
		{
			return (::miHoYo::HYG::JsonGraph::MVector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3ex_TypeDefinitionIndex)->GetStaticField(0x65EC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX__CCTOR_OFFSET))();
		}

		static ::System::Boolean SameDirection(::miHoYo::HYG::JsonGraph::MVector3 B98379861704105E, ::miHoYo::HYG::JsonGraph::MVector3 ABF2302A9D35F7D1)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_SAMEDIRECTION_OFFSET))(B98379861704105E, ABF2302A9D35F7D1);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 UnitCross(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3 E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_UNITCROSS_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::Dest::Math::Vector3ex_Information* GetInformation(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D, ::System::Single BBF52050894F2E54)
		{
			return ((::Dest::Math::Vector3ex_Information*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_GETINFORMATION_OFFSET))(A73673CEA1F7D31D, BBF52050894F2E54);
		}

		static ::Dest::Math::ProjectionPlanes GetProjectionPlane(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::Dest::Math::ProjectionPlanes(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_GETPROJECTIONPLANE_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single AngleDeg(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3 A729875DF9D84702)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_ANGLEDEG_OFFSET))(E4FABDE113F0F712, A729875DF9D84702);
		}

		static ::System::Single Length(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_LENGTH_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single Dot(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3& E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_DOT_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 Cross(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3& E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_CROSS_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::System::Single AngleRad(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3 A729875DF9D84702)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_ANGLERAD_OFFSET))(E4FABDE113F0F712, A729875DF9D84702);
		}

		static ::System::Void CreateOrthonormalBasis(::miHoYo::HYG::JsonGraph::MVector3& B5A0EA7A5F9F4908, ::miHoYo::HYG::JsonGraph::MVector3& EA22924C70403BEB, ::miHoYo::HYG::JsonGraph::MVector3& FA30CB9475971A48)
		{
			return ((::System::Void(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_CREATEORTHONORMALBASIS_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, FA30CB9475971A48);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 UnitCross_1(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3& E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_UNITCROSS_1_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 ToVector2(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::Dest::Math::ProjectionPlanes B0FDD4988709B571)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector3, ::Dest::Math::ProjectionPlanes))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_TOVECTOR2_OFFSET))(E4FABDE113F0F712, B0FDD4988709B571);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 ToVector2XZ(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_TOVECTOR2XZ_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::String* ToStringEx(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::System::String*(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_TOSTRINGEX_OFFSET))(E4FABDE113F0F712);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 Cross_1(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3 E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_CROSS_1_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::System::Single SignedAngleRad(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3 A729875DF9D84702, ::miHoYo::HYG::JsonGraph::MVector3 F759DBE7323C3CDF)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_SIGNEDANGLERAD_OFFSET))(E4FABDE113F0F712, A729875DF9D84702, F759DBE7323C3CDF);
		}

		static ::System::Single GrowLength(::miHoYo::HYG::JsonGraph::MVector3& E4FABDE113F0F712, ::System::Single F8758CE7ACA96A7A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_GROWLENGTH_OFFSET))(E4FABDE113F0F712, F8758CE7ACA96A7A, BBF52050894F2E54);
		}

		static ::System::Single Dot_1(::miHoYo::HYG::JsonGraph::MVector3& E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3& E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_DOT_1_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::System::Single LengthSqr(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_LENGTHSQR_OFFSET))(E4FABDE113F0F712);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 ToVector2XY(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_TOVECTOR2XY_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single SignedAngleDeg(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3 A729875DF9D84702, ::miHoYo::HYG::JsonGraph::MVector3 F759DBE7323C3CDF)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_SIGNEDANGLEDEG_OFFSET))(E4FABDE113F0F712, A729875DF9D84702, F759DBE7323C3CDF);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 Cross_2(::miHoYo::HYG::JsonGraph::MVector3& E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3& E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_CROSS_2_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::System::Single SetLength(::miHoYo::HYG::JsonGraph::MVector3& E4FABDE113F0F712, ::System::Single E5A603B17C597E93, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_SETLENGTH_OFFSET))(E4FABDE113F0F712, E5A603B17C597E93, BBF52050894F2E54);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 Replicate(::System::Single E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_REPLICATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Normalize(::miHoYo::HYG::JsonGraph::MVector3& E4FABDE113F0F712, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_NORMALIZE_OFFSET))(E4FABDE113F0F712, BBF52050894F2E54);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 ToVector2YZ(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_TOVECTOR2YZ_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Single Dot_2(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3 E195662459BB85EA)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_DOT_2_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 UnitCross_2(::miHoYo::HYG::JsonGraph::MVector3& E4FABDE113F0F712, ::miHoYo::HYG::JsonGraph::MVector3& E195662459BB85EA)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_VECTOR3EX_UNITCROSS_2_OFFSET))(E4FABDE113F0F712, E195662459BB85EA);
		}
	};
}
