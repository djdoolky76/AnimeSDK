#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Download { class InstalledPackageRecord; }
namespace miHoYo::HYG::Download { class InstalledPackagesInfo; }
namespace miHoYo::HYG::Download { class ResPackageCatalogInfo; }

#define B0D3C4D1A4F96C55_A90E3EC2DC93D4FB_OFFSET UNITYSDK_OFFSET(0xA23F9F0)
#define B0D3C4D1A4F96C55_ABAC2B9999134318_OFFSET UNITYSDK_OFFSET(0xA240110)
#define B0D3C4D1A4F96C55_AD07A1943F0A90C6_OFFSET UNITYSDK_OFFSET(0xA23E3A0)
#define B0D3C4D1A4F96C55_B01D8068E582D4F6_OFFSET UNITYSDK_OFFSET(0xA241130)
#define B0D3C4D1A4F96C55_B43E647A4FE4DDB3_OFFSET UNITYSDK_OFFSET(0xA23F1E0)
#define B0D3C4D1A4F96C55_BF07CC2732D68C0F_OFFSET UNITYSDK_OFFSET(0xA240C00)
#define B0D3C4D1A4F96C55_E29067D341381B15_OFFSET UNITYSDK_OFFSET(0xA23FCA0)
#define B0D3C4D1A4F96C55_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xA23F910)
#define B0D3C4D1A4F96C55_F25C20F1E680AB00_OFFSET UNITYSDK_OFFSET(0xA23F360)
#define B0D3C4D1A4F96C55_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xA23E4C0)
#define B0D3C4D1A4F96C55_F5695EE6E6C210E4_OFFSET UNITYSDK_OFFSET(0xA23EAA0)
#define B0D3C4D1A4F96C55_F790FA2C2444EC01_OFFSET UNITYSDK_OFFSET(0xA23FF40)
#define B0D3C4D1A4F96C55_F8CA8449CED9EA9D_OFFSET UNITYSDK_OFFSET(0xA23EDA0)
#define B0D3C4D1A4F96C55_F91BD7508D0C28AE_OFFSET UNITYSDK_OFFSET(0xA23FB70)
#define B0D3C4D1A4F96C55_F9BB90CC1CE82DA4_OFFSET UNITYSDK_OFFSET(0xA23F680)
#define B0D3C4D1A4F96C55_FA356380E925DF4D_OFFSET UNITYSDK_OFFSET(0xA240970)
#define B0D3C4D1A4F96C55_FE809F44F4F31AB9_OFFSET UNITYSDK_OFFSET(0xA23F790)
#define B0D3C4D1A4F96C55_FEFB47EA6D3B9E19_OFFSET UNITYSDK_OFFSET(0xA23EF30)
#define B0D3C4D1A4F96C55_FF8E89699AF3F52F_OFFSET UNITYSDK_OFFSET(0xA241380)
#define B0D3C4D1A4F96C55__CCTOR_OFFSET UNITYSDK_OFFSET(0xA240BF0)

inline static constexpr unsigned int B0D3C4D1A4F96C55_TypeDefinitionIndex = 24260;

class B0D3C4D1A4F96C55 : public ::System::Object
{
public:
	static ::miHoYo::HYG::Download::InstalledPackagesInfo** StaticGet_B8EC414A3753FB29()
	{
		return (::miHoYo::HYG::Download::InstalledPackagesInfo**)Il2CppClass::FromTypeDefinitionIndex(B0D3C4D1A4F96C55_TypeDefinitionIndex)->GetStaticField(0xA040, 2);
	}
	static ::System::Boolean* StaticGet_B0D4B9F17666A042()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B0D3C4D1A4F96C55_TypeDefinitionIndex)->GetStaticField(0x72D8, 1);
	}
	// static const ::System::String* EFCFDBFCE8FC75AD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55__CCTOR_OFFSET))();
	}

	static ::System::Void AD07A1943F0A90C6()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_AD07A1943F0A90C6_OFFSET))();
	}

	static ::System::Void F8CA8449CED9EA9D()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_F8CA8449CED9EA9D_OFFSET))();
	}

	static ::System::Void FEFB47EA6D3B9E19(::System::Collections::Generic::HashSet_1<::System::Int32>* BBEA36FAD09D0AD5)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_FEFB47EA6D3B9E19_OFFSET))(BBEA36FAD09D0AD5);
	}

	static ::System::Void B43E647A4FE4DDB3(::System::Collections::Generic::HashSet_1<::System::Int32>* BBEA36FAD09D0AD5)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_B43E647A4FE4DDB3_OFFSET))(BBEA36FAD09D0AD5);
	}

	static ::System::Void F25C20F1E680AB00(::System::Func_2<::System::Int32, ::System::Boolean>* BBFA922025DBCCDD)
	{
		return ((::System::Void(*)(::System::Func_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_F25C20F1E680AB00_OFFSET))(BBFA922025DBCCDD);
	}

	static ::System::Boolean F9BB90CC1CE82DA4()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_F9BB90CC1CE82DA4_OFFSET))();
	}

	static ::System::String* FE809F44F4F31AB9()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_FE809F44F4F31AB9_OFFSET))();
	}

	static ::System::Boolean ECFE4AE5859A4F4A(::System::Int32 E1166601F7A9B2E0)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_ECFE4AE5859A4F4A_OFFSET))(E1166601F7A9B2E0);
	}

	static ::System::Boolean F91BD7508D0C28AE(::System::Int32 E1166601F7A9B2E0)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_F91BD7508D0C28AE_OFFSET))(E1166601F7A9B2E0);
	}

	static ::System::Void E29067D341381B15(::miHoYo::HYG::Download::ResPackageCatalogInfo* A75F1A0BF020BA8A, ::System::Collections::Generic::HashSet_1<::System::Int32>* BBEA36FAD09D0AD5)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Download::ResPackageCatalogInfo*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_E29067D341381B15_OFFSET))(A75F1A0BF020BA8A, BBEA36FAD09D0AD5);
	}

	static ::miHoYo::HYG::Download::InstalledPackageRecord* A90E3EC2DC93D4FB(::System::Int32 E1166601F7A9B2E0)
	{
		return ((::miHoYo::HYG::Download::InstalledPackageRecord*(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_A90E3EC2DC93D4FB_OFFSET))(E1166601F7A9B2E0);
	}

	static ::System::Boolean F790FA2C2444EC01(::System::Int32 E1166601F7A9B2E0, ::System::Int32 BCF022D4D537B7B8)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_F790FA2C2444EC01_OFFSET))(E1166601F7A9B2E0, BCF022D4D537B7B8);
	}

	static ::System::Boolean ABAC2B9999134318(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_ABAC2B9999134318_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Boolean F5695EE6E6C210E4()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_F5695EE6E6C210E4_OFFSET))();
	}

	static ::System::Boolean FA356380E925DF4D(::System::Int32 BCF022D4D537B7B8)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_FA356380E925DF4D_OFFSET))(BCF022D4D537B7B8);
	}

	static ::System::Boolean BF07CC2732D68C0F(::System::Collections::Generic::HashSet_1<::System::Int32>* BBEA36FAD09D0AD5, ::System::Int32 A2DB238126E42D57, ::System::Boolean B7355FA4A8177849)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_BF07CC2732D68C0F_OFFSET))(BBEA36FAD09D0AD5, A2DB238126E42D57, B7355FA4A8177849);
	}

	static ::System::Boolean B01D8068E582D4F6(::System::Int32 E1166601F7A9B2E0)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_B01D8068E582D4F6_OFFSET))(E1166601F7A9B2E0);
	}

	static ::miHoYo::HYG::Download::InstalledPackagesInfo* F3708DAC0B866F65()
	{
		return ((::miHoYo::HYG::Download::InstalledPackagesInfo*(*)())((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_F3708DAC0B866F65_OFFSET))();
	}

	static ::System::Void FF8E89699AF3F52F(::System::Boolean F943C379DD398591)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + B0D3C4D1A4F96C55_FF8E89699AF3F52F_OFFSET))(F943C379DD398591);
	}
};
