#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_S3REGION_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6DED00)
#define AMAZON_S3_S3REGION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6B1750)
#define AMAZON_S3_S3REGION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6DEDE0)
#define AMAZON_S3_S3REGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DED80)

namespace Amazon::S3
{
	inline static constexpr unsigned int S3Region_TypeDefinitionIndex = 53272;

	class S3Region : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::S3Region** StaticGet_APE1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3480, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUW2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3488, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUIsoeWest1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3490, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUCentral1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3498, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CN()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34A0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_SAE1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34A8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_MES1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34B0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CNNorthWest1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34B8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUWest2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34C0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USW2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34C8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSoutheast5()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34D0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSoutheast4()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34D8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUWest1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34E0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSoutheast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34E8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USWest2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34F0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USIsofEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x34F8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUNorth1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3500, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_MESouth1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3508, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUC1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3510, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3518, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUSouth2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3520, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USIsobEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3528, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USEast2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3530, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CNNorth1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3538, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSouth1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3540, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSouth2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3548, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUS1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3550, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_MECentral1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3558, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_AFSouth1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3560, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APN1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3568, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APNortheast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3570, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USGovCloudWest1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3578, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USIsoWest1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3580, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSoutheast2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3588, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_ILCentral1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3590, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APS3()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3598, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_SFO()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35A0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUCentral2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35A8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_MXCentral1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35B0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APN2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35B8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APNortheast2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35C0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUWest3()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35C8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APN3()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35D0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_SAEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35D8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUW1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35E0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35E8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSoutheast7()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35F0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CACentral1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x35F8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_GOV()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3600, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CAN1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3608, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CN1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3610, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USE2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3618, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APNortheast3()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3620, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APS2()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3628, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUSouth1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3630, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_GOVE1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3638, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USIsoEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3640, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_AFS1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3648, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APS1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3650, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EU()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3658, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_US()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3660, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_APSoutheast3()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3668, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USGovCloudEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3670, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUSCDeEast1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3678, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CAWest1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3680, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_GOVW1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3688, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_CNW1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3690, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USW1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x3698, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUW3()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x36A0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_EUN1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x36A8, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USWest1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x36B0, 2);
		}
		static ::Amazon::S3::S3Region** StaticGet_USIsofSouth1()
		{
			return (::Amazon::S3::S3Region**)Il2CppClass::FromTypeDefinitionIndex(S3Region_TypeDefinitionIndex)->GetStaticField(0x36B8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3REGION__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_S3REGION__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::S3Region* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3Region*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3REGION_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::S3Region* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3Region*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3REGION_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
