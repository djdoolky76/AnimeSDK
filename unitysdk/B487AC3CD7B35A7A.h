#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define B487AC3CD7B35A7A_A07BEDA824C83B30_OFFSET UNITYSDK_OFFSET(0xB5A2480)
#define B487AC3CD7B35A7A_A6D01B50838B35D2_OFFSET UNITYSDK_OFFSET(0xB5A1AA0)
#define B487AC3CD7B35A7A_ACF4D0DE48798218_OFFSET UNITYSDK_OFFSET(0xB5A1720)
#define B487AC3CD7B35A7A_B81D7906765C0276_OFFSET UNITYSDK_OFFSET(0xB5A1B60)
#define B487AC3CD7B35A7A_BA4928C6D063836B_OFFSET UNITYSDK_OFFSET(0xB5A1840)
#define B487AC3CD7B35A7A_E1F83D6520D413B3_OFFSET UNITYSDK_OFFSET(0xB5A1F80)
#define B487AC3CD7B35A7A_E524A21A7A9D1651_OFFSET UNITYSDK_OFFSET(0xB5A3850)

inline static constexpr unsigned int B487AC3CD7B35A7A_TypeDefinitionIndex = 8032;

class B487AC3CD7B35A7A : public ::System::Object
{
public:
	static ::System::Int32 ACF4D0DE48798218(::System::Collections::Generic::List_1<::System::UInt64>* EA23A4D3FC8692FD, ::miHoYo::HYG::GameplayTags::GameplayTag FFAE304620417A2B)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B487AC3CD7B35A7A_ACF4D0DE48798218_OFFSET))(EA23A4D3FC8692FD, FFAE304620417A2B);
	}

	static ::System::Single A6D01B50838B35D2(::System::UInt32 B6546E16FC308383)
	{
		return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B487AC3CD7B35A7A_A6D01B50838B35D2_OFFSET))(B6546E16FC308383);
	}

	static ::System::Boolean BA4928C6D063836B(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::GameplayTags::GameplayTag FFAE304620417A2B)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B487AC3CD7B35A7A_BA4928C6D063836B_OFFSET))(FACD45542242DFC4, FFAE304620417A2B);
	}

	static ::System::UInt32 B81D7906765C0276(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + B487AC3CD7B35A7A_B81D7906765C0276_OFFSET))(EFF8DE3240CAF48C);
	}

	static ::System::Single E1F83D6520D413B3(::System::Collections::Generic::List_1<::System::UInt64>* EA23A4D3FC8692FD, ::miHoYo::HYG::GameplayTags::GameplayTag FFAE304620417A2B, ::System::UInt32 B788E12567C9D8B4)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt32))((::PBYTE)hIl2Cpp + B487AC3CD7B35A7A_E1F83D6520D413B3_OFFSET))(EA23A4D3FC8692FD, FFAE304620417A2B, B788E12567C9D8B4);
	}

	static ::System::Single A07BEDA824C83B30(::System::UInt32 B788E12567C9D8B4, ::System::String* AFE21B5EA2CE9E97, ::System::Single B3833554704017BC)
	{
		return ((::System::Single(*)(::System::UInt32, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + B487AC3CD7B35A7A_A07BEDA824C83B30_OFFSET))(B788E12567C9D8B4, AFE21B5EA2CE9E97, B3833554704017BC);
	}

	static ::System::Single E524A21A7A9D1651(::System::Single B1F5523E009FF59F, ::System::Single FE4F318F3699113B)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B487AC3CD7B35A7A_E524A21A7A9D1651_OFFSET))(B1F5523E009FF59F, FE4F318F3699113B);
	}
};
