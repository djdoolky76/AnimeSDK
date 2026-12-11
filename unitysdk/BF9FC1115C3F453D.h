#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DebugTargetMode.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BF9FC1115C3F453D_A09765CC0BA337C7_OFFSET UNITYSDK_OFFSET(0x712AFB0)
#define BF9FC1115C3F453D_A24576186D949851_OFFSET UNITYSDK_OFFSET(0x712A6E0)
#define BF9FC1115C3F453D_A591BD31FC01B553_OFFSET UNITYSDK_OFFSET(0x712B180)
#define BF9FC1115C3F453D_A73969551C085231_OFFSET UNITYSDK_OFFSET(0x712B1D0)
#define BF9FC1115C3F453D_A817E3BA8E6A3823_OFFSET UNITYSDK_OFFSET(0x712AA60)
#define BF9FC1115C3F453D_A8A50E9E819F9DAF_OFFSET UNITYSDK_OFFSET(0x712A240)
#define BF9FC1115C3F453D_AC082A4F09FD30A2_OFFSET UNITYSDK_OFFSET(0x712AE90)
#define BF9FC1115C3F453D_ADE75DEDD6CF42CF_OFFSET UNITYSDK_OFFSET(0x712A520)
#define BF9FC1115C3F453D_AF31FC8D227F2F3E_OFFSET UNITYSDK_OFFSET(0x712A7E0)
#define BF9FC1115C3F453D_B1A466306D68DB3B_OFFSET UNITYSDK_OFFSET(0x7129B90)
#define BF9FC1115C3F453D_B26D2C23F7E2C954_OFFSET UNITYSDK_OFFSET(0x712A0A0)
#define BF9FC1115C3F453D_BB2FB6A22465424E_OFFSET UNITYSDK_OFFSET(0x712AE40)
#define BF9FC1115C3F453D_E1C0AC0BD2125DC2_OFFSET UNITYSDK_OFFSET(0x712B2B0)
#define BF9FC1115C3F453D_E3FDBA14A90ACBC1_OFFSET UNITYSDK_OFFSET(0x712AA10)
#define BF9FC1115C3F453D_E70E0259F139A988_OFFSET UNITYSDK_OFFSET(0x7129B40)
#define BF9FC1115C3F453D_E90A12C0A4D2ABE3_OFFSET UNITYSDK_OFFSET(0x712B3C0)
#define BF9FC1115C3F453D_E9202B83D13611E6_OFFSET UNITYSDK_OFFSET(0x712ABC0)
#define BF9FC1115C3F453D_ED5FB032301D878A_OFFSET UNITYSDK_OFFSET(0x712A130)
#define BF9FC1115C3F453D_EE08AD4888051188_OFFSET UNITYSDK_OFFSET(0x7129FE0)
#define BF9FC1115C3F453D_F140AEFF8650B2CF_OFFSET UNITYSDK_OFFSET(0x712B330)
#define BF9FC1115C3F453D_F1E99B7E02F28B61_OFFSET UNITYSDK_OFFSET(0x7129E00)
#define BF9FC1115C3F453D_F44E6D9EC66C951A_OFFSET UNITYSDK_OFFSET(0x712A830)
#define BF9FC1115C3F453D_F4EDDB56AF63E4C2_OFFSET UNITYSDK_OFFSET(0x7129CB0)
#define BF9FC1115C3F453D_F63A4151631EB3EE_OFFSET UNITYSDK_OFFSET(0x712ACE0)
#define BF9FC1115C3F453D_F9ED55C7C5AC44D8_OFFSET UNITYSDK_OFFSET(0x71299D0)
#define BF9FC1115C3F453D_FB4F1AB11AB66EAB_OFFSET UNITYSDK_OFFSET(0x7129930)
#define BF9FC1115C3F453D_FE2000F90D5D92DE_OFFSET UNITYSDK_OFFSET(0x712A380)
#define BF9FC1115C3F453D__CCTOR_OFFSET UNITYSDK_OFFSET(0x712A780)

inline static constexpr unsigned int BF9FC1115C3F453D_TypeDefinitionIndex = 35989;

class BF9FC1115C3F453D : public ::System::Object
{
public:
	static ::System::String** StaticGet_A6F9BC956CDB97ED()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BF9FC1115C3F453D_TypeDefinitionIndex)->GetStaticField(0x1CCE0, 2);
	}
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_BA8C38B7552AF9C7()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BF9FC1115C3F453D_TypeDefinitionIndex)->GetStaticField(0x1CCE8, 2);
	}
	static ::System::UInt32* StaticGet_E61B2D3EA5CD19D2()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(BF9FC1115C3F453D_TypeDefinitionIndex)->GetStaticField(0x9710, 1);
	}
	static ::System::Boolean* StaticGet_BC6417495A00E56E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BF9FC1115C3F453D_TypeDefinitionIndex)->GetStaticField(0x9714, 1);
	}
	static ::System::UInt64* StaticGet_BB68374387E667D3()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(BF9FC1115C3F453D_TypeDefinitionIndex)->GetStaticField(0x9718, 1);
	}
	static ::miHoYo::HYG::DebugTargetMode* StaticGet_E316156B3B50EE88()
	{
		return (::miHoYo::HYG::DebugTargetMode*)Il2CppClass::FromTypeDefinitionIndex(BF9FC1115C3F453D_TypeDefinitionIndex)->GetStaticField(0x9720, 1);
	}
	// static const ::System::String* F319B500C57FF1AF; // 0x0
	// static const ::System::String* B46E6880F68EFE79; // 0x0
	// static const ::System::String* AFC21E93794231F8; // 0x0
	// static const ::System::Char E27AEAEBAF35770D = 0xA; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D__CCTOR_OFFSET))();
	}

	static ::System::Void FB4F1AB11AB66EAB(::System::String* A4976DFCF4542F84, ::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_FB4F1AB11AB66EAB_OFFSET))(A4976DFCF4542F84, E195662459BB85EA);
	}

	static ::System::Boolean F9ED55C7C5AC44D8(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_F9ED55C7C5AC44D8_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Boolean B1A466306D68DB3B(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_B1A466306D68DB3B_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* EE08AD4888051188()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_EE08AD4888051188_OFFSET))();
	}

	static ::System::Void B26D2C23F7E2C954(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_B26D2C23F7E2C954_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean A8A50E9E819F9DAF(::miHoYo::HYG::DebugTargetMode AD0883B4E44D676B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DebugTargetMode))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_A8A50E9E819F9DAF_OFFSET))(AD0883B4E44D676B);
	}

	static ::miHoYo::HYG::DebugTargetMode E70E0259F139A988()
	{
		return ((::miHoYo::HYG::DebugTargetMode(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_E70E0259F139A988_OFFSET))();
	}

	static ::System::Void FE2000F90D5D92DE(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_FE2000F90D5D92DE_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void ADE75DEDD6CF42CF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_ADE75DEDD6CF42CF_OFFSET))();
	}

	static ::System::UInt32 AF31FC8D227F2F3E()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_AF31FC8D227F2F3E_OFFSET))();
	}

	static ::System::Void ED5FB032301D878A(::miHoYo::HYG::DebugTargetMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DebugTargetMode))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_ED5FB032301D878A_OFFSET))(AD0883B4E44D676B);
	}

	static ::System::Boolean F44E6D9EC66C951A(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_F44E6D9EC66C951A_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::String* E3FDBA14A90ACBC1()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_E3FDBA14A90ACBC1_OFFSET))();
	}

	static ::System::Void A817E3BA8E6A3823(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_A817E3BA8E6A3823_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean E9202B83D13611E6(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_E9202B83D13611E6_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Int32 F1E99B7E02F28B61(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_F1E99B7E02F28B61_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void F63A4151631EB3EE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_F63A4151631EB3EE_OFFSET))();
	}

	static ::System::UInt64 BB2FB6A22465424E()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_BB2FB6A22465424E_OFFSET))();
	}

	static ::System::Void F4EDDB56AF63E4C2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_F4EDDB56AF63E4C2_OFFSET))();
	}

	static ::System::Void AC082A4F09FD30A2(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_AC082A4F09FD30A2_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void A24576186D949851(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_A24576186D949851_OFFSET))(A4976DFCF4542F84, E195662459BB85EA);
	}

	static ::System::Boolean A09765CC0BA337C7(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_A09765CC0BA337C7_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* A591BD31FC01B553()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_A591BD31FC01B553_OFFSET))();
	}

	static ::System::Void A73969551C085231()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_A73969551C085231_OFFSET))();
	}

	static ::System::Boolean E1C0AC0BD2125DC2()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_E1C0AC0BD2125DC2_OFFSET))();
	}

	static ::System::Void F140AEFF8650B2CF(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_F140AEFF8650B2CF_OFFSET))(E195662459BB85EA);
	}

	static ::System::String* E90A12C0A4D2ABE3()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BF9FC1115C3F453D_E90A12C0A4D2ABE3_OFFSET))();
	}
};
