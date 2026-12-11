#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/GachaCutsceneColorGrade.h"

class EA106CB95D2D8BBC;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define A267B2C14E458245_AA8C6B56EF277AFE_OFFSET UNITYSDK_OFFSET(0xC1D4D60)
#define A267B2C14E458245_AAACEB26598FBB5D_OFFSET UNITYSDK_OFFSET(0xC1D3F60)
#define A267B2C14E458245_B00711CD899DB4B4_OFFSET UNITYSDK_OFFSET(0xC1D3D50)
#define A267B2C14E458245_B9D60CF810F6C07F_OFFSET UNITYSDK_OFFSET(0xC1D4260)
#define A267B2C14E458245_FF766764B0D61478_OFFSET UNITYSDK_OFFSET(0xC1D4120)
#define A267B2C14E458245__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1D4C20)

inline static constexpr unsigned int A267B2C14E458245_TypeDefinitionIndex = 11888;

class A267B2C14E458245 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_A6E47E636020F6DA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(A267B2C14E458245_TypeDefinitionIndex)->GetStaticField(0xEE48, 2);
	}
	static ::Il2CppArray<::System::Int32>** StaticGet_BA8F2C4D2E0A12F6()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(A267B2C14E458245_TypeDefinitionIndex)->GetStaticField(0xEE50, 2);
	}
	static ::Il2CppArray<::System::Int32>** StaticGet_B981EBCE5C7CB137()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(A267B2C14E458245_TypeDefinitionIndex)->GetStaticField(0xEE58, 2);
	}
	static ::Il2CppArray<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>** StaticGet_AC37D43F4CF3C4E5()
	{
		return (::Il2CppArray<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>**)Il2CppClass::FromTypeDefinitionIndex(A267B2C14E458245_TypeDefinitionIndex)->GetStaticField(0xEE60, 2);
	}
	static ::Il2CppArray<::System::Int32>** StaticGet_AE409CE602DB6D98()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(A267B2C14E458245_TypeDefinitionIndex)->GetStaticField(0xEE68, 2);
	}
	// static const ::System::Int32 B0AAF2F7BE6E5521 = 0xA; // 0x0
	// static const ::System::Int32 A771A66342FF174A = 0x3; // 0x0
	// static const ::System::Int32 A839FC3E090AD0D9 = 0x2; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A267B2C14E458245__CCTOR_OFFSET))();
	}

	static ::EA106CB95D2D8BBC* B00711CD899DB4B4(::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade EBD7716A48F70790)
	{
		return ((::EA106CB95D2D8BBC*(*)(::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade))((::PBYTE)hIl2Cpp + A267B2C14E458245_B00711CD899DB4B4_OFFSET))(EBD7716A48F70790);
	}

	static ::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade AAACEB26598FBB5D(::System::Collections::Generic::IList_1<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>* B13B85151134CA1D)
	{
		return ((::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>*))((::PBYTE)hIl2Cpp + A267B2C14E458245_AAACEB26598FBB5D_OFFSET))(B13B85151134CA1D);
	}

	static ::EA106CB95D2D8BBC* FF766764B0D61478(::System::Collections::Generic::IList_1<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>* B13B85151134CA1D)
	{
		return ((::EA106CB95D2D8BBC*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>*))((::PBYTE)hIl2Cpp + A267B2C14E458245_FF766764B0D61478_OFFSET))(B13B85151134CA1D);
	}

	static ::Il2CppArray<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>* B9D60CF810F6C07F(::System::Collections::Generic::IList_1<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>* B13B85151134CA1D)
	{
		return ((::Il2CppArray<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>*))((::PBYTE)hIl2Cpp + A267B2C14E458245_B9D60CF810F6C07F_OFFSET))(B13B85151134CA1D);
	}

	static ::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade AA8C6B56EF277AFE(::System::UInt32 A38A8C864A0A0DF7)
	{
		return ((::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A267B2C14E458245_AA8C6B56EF277AFE_OFFSET))(A38A8C864A0A0DF7);
	}
};
