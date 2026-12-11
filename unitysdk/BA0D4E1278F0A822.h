#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HeadDecor/HeadDecorMode.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NPCHeadwearSocket; }
namespace miHoYo::HYG { class NPCHeadwearSocketConfig; }

#define BA0D4E1278F0A822_A5627A260E6C44C5_OFFSET UNITYSDK_OFFSET(0xB103A00)
#define BA0D4E1278F0A822_A64EE5E59FCA038A_OFFSET UNITYSDK_OFFSET(0xB103B20)
#define BA0D4E1278F0A822_AC7DF5DB425B1912_OFFSET UNITYSDK_OFFSET(0xB103D70)
#define BA0D4E1278F0A822_B02AFDF6EDADC5EC_OFFSET UNITYSDK_OFFSET(0xB1036D0)
#define BA0D4E1278F0A822_B56C11718D321362_OFFSET UNITYSDK_OFFSET(0xB103930)
#define BA0D4E1278F0A822_B90D45D4D601708E_OFFSET UNITYSDK_OFFSET(0xB104850)
#define BA0D4E1278F0A822_BEFE371A52D5B4D9_OFFSET UNITYSDK_OFFSET(0xB104530)
#define BA0D4E1278F0A822_ED3F2E11752B0027_OFFSET UNITYSDK_OFFSET(0xB103BF0)
#define BA0D4E1278F0A822_F595EE0CCB2C00AB_OFFSET UNITYSDK_OFFSET(0xB1040F0)
#define BA0D4E1278F0A822_FA1D0D849395CECF_OFFSET UNITYSDK_OFFSET(0xB104780)
#define BA0D4E1278F0A822__CCTOR_OFFSET UNITYSDK_OFFSET(0xB104720)

inline static constexpr unsigned int BA0D4E1278F0A822_TypeDefinitionIndex = 6355;

class BA0D4E1278F0A822 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>** StaticGet_AFDD0A72513C12FE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BA0D4E1278F0A822_TypeDefinitionIndex)->GetStaticField(0xBAF0, 2);
	}
	static ::System::Boolean* StaticGet_F4DAA5997E7B37FA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BA0D4E1278F0A822_TypeDefinitionIndex)->GetStaticField(0x7C0D, 1);
	}
	// static const ::System::UInt32 AF77297AB2FE7830 = 0x7; // 0x0
	// static const ::System::UInt32 BA6DE24FF3264362 = 0x5DE; // 0x0
	// static const ::System::UInt32 E463AE4D803E45C0 = 0xF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BA0D4E1278F0A822__CCTOR_OFFSET))();
	}

	static ::System::Boolean B02AFDF6EDADC5EC(::System::UInt32 A0DDB5084F639EEB, ::System::UInt32 E5C8B2AA3E2C9C68)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_B02AFDF6EDADC5EC_OFFSET))(A0DDB5084F639EEB, E5C8B2AA3E2C9C68);
	}

	static ::System::Boolean A64EE5E59FCA038A(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_A64EE5E59FCA038A_OFFSET))(B9691324E8B96282);
	}

	static ::System::Boolean ED3F2E11752B0027(::System::UInt32 A0DDB5084F639EEB, ::System::UInt32 E5C8B2AA3E2C9C68, ::System::Collections::Generic::List_1<::System::String*>* F3F90E374CFA20B5)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_ED3F2E11752B0027_OFFSET))(A0DDB5084F639EEB, E5C8B2AA3E2C9C68, F3F90E374CFA20B5);
	}

	static ::miHoYo::HYG::HeadDecor::HeadDecorMode AC7DF5DB425B1912(::System::UInt32 B9691324E8B96282, ::System::UInt32 A1885F231BDFA604, ::miHoYo::HYG::NPCHeadwearSocketConfig* FE59D2C93218D23A, ::System::UInt32& E149BF7AF58AABAF, ::miHoYo::HYG::NPCHeadwearSocket*& F08C350449F3D966)
	{
		return ((::miHoYo::HYG::HeadDecor::HeadDecorMode(*)(::System::UInt32, ::System::UInt32, ::miHoYo::HYG::NPCHeadwearSocketConfig*, ::System::UInt32&, ::miHoYo::HYG::NPCHeadwearSocket*&))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_AC7DF5DB425B1912_OFFSET))(B9691324E8B96282, A1885F231BDFA604, FE59D2C93218D23A, E149BF7AF58AABAF, F08C350449F3D966);
	}

	static ::System::String* BEFE371A52D5B4D9(::System::UInt32 A0DDB5084F639EEB, ::System::UInt32 E5C8B2AA3E2C9C68, ::System::UInt32 F68007009CD7A80F)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_BEFE371A52D5B4D9_OFFSET))(A0DDB5084F639EEB, E5C8B2AA3E2C9C68, F68007009CD7A80F);
	}

	static ::System::Boolean B56C11718D321362(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_B56C11718D321362_OFFSET))(B9691324E8B96282);
	}

	static ::System::Boolean A5627A260E6C44C5(::System::UInt32 A0DDB5084F639EEB, ::System::UInt32 A7C6EFBD1F7228B4, ::System::UInt32& E15F9E2514DB233D, ::System::UInt32& E40E1E531D425ADD)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_A5627A260E6C44C5_OFFSET))(A0DDB5084F639EEB, A7C6EFBD1F7228B4, E15F9E2514DB233D, E40E1E531D425ADD);
	}

	static ::System::Boolean FA1D0D849395CECF(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_FA1D0D849395CECF_OFFSET))(B9691324E8B96282);
	}

	static ::System::UInt32 B90D45D4D601708E(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_B90D45D4D601708E_OFFSET))(B9691324E8B96282);
	}

	static ::System::Boolean F595EE0CCB2C00AB(::System::UInt32 B9691324E8B96282, ::System::UInt32 A1885F231BDFA604)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BA0D4E1278F0A822_F595EE0CCB2C00AB_OFFSET))(B9691324E8B96282, A1885F231BDFA604);
	}
};
