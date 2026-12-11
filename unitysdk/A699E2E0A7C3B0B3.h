#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarEventBindingInfo; }

#define A699E2E0A7C3B0B3_A54C205DC47AF281_1_OFFSET UNITYSDK_OFFSET(0x8B87FF0)
#define A699E2E0A7C3B0B3_B17557681B8CE19C_OFFSET UNITYSDK_OFFSET(0x8B87B50)
#define A699E2E0A7C3B0B3_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8B876C0)
#define A699E2E0A7C3B0B3_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0x8B87890)
#define A699E2E0A7C3B0B3_F17A798978B41886_OFFSET UNITYSDK_OFFSET(0x8B87E20)
#define A699E2E0A7C3B0B3_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x8B879D0)
#define A699E2E0A7C3B0B3_FBEB7DC0AC9E8D2F_OFFSET UNITYSDK_OFFSET(0x8B877E0)
#define A699E2E0A7C3B0B3__CTOR_OFFSET UNITYSDK_OFFSET(0x8B87970)

inline static constexpr unsigned int A699E2E0A7C3B0B3_TypeDefinitionIndex = 20650;

class A699E2E0A7C3B0B3 : public ::miHoYo::HYG::GlobalManager
{
public:
	// static const ::System::Boolean EA67967DDF288443 = 0x1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo*>*>* E6AE98D9F2C860DE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void FBEB7DC0AC9E8D2F(::System::Object* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3_FBEB7DC0AC9E8D2F_OFFSET))(this, EE977A3E50412A09);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void B17557681B8CE19C(::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo* F50ADAA8F2C8B162)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo*))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3_B17557681B8CE19C_OFFSET))(this, F50ADAA8F2C8B162);
	}

	::System::Void F17A798978B41886(::System::Int32 A210498986E40605, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3_F17A798978B41886_OFFSET))(this, A210498986E40605, FACD45542242DFC4);
	}

	::System::Void A54C205DC47AF281_1(::System::Int32 A210498986E40605)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3_A54C205DC47AF281_1_OFFSET))(this, A210498986E40605);
	}

	::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A699E2E0A7C3B0B3_E02CCE0EDC69518B_OFFSET))(this);
	}
};
