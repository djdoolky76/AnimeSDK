#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/TuTuCardSuit.h"
#include "unitysdk/miHoYo/HYG/Entities/TuTuCardWildKind.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/CardAppearance.h"
#include "unitysdk/ECBDCAA493B10ACA.h"
#include "unitysdk/FF3DCDA724014DC1.h"

class BEEFB1ECF7585749;
class CardAtlasConfig;
class ICardRenderer;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Transform; }

#define A12E40C319274539_A04C942EFAED5E5C_OFFSET UNITYSDK_OFFSET(0xB336B30)
#define A12E40C319274539_A0876220A7930F3C_OFFSET UNITYSDK_OFFSET(0xB33A390)
#define A12E40C319274539_A17B6E06BF26F3E6_OFFSET UNITYSDK_OFFSET(0xB33B8B0)
#define A12E40C319274539_A3E38F052887C211_OFFSET UNITYSDK_OFFSET(0xB338110)
#define A12E40C319274539_A4E76D297F039E00_OFFSET UNITYSDK_OFFSET(0xB33AE40)
#define A12E40C319274539_A5E252A3DA5887A9_OFFSET UNITYSDK_OFFSET(0xB338420)
#define A12E40C319274539_A757E7387F172579_OFFSET UNITYSDK_OFFSET(0xB339CA0)
#define A12E40C319274539_A75F8AB23335CFC6_OFFSET UNITYSDK_OFFSET(0xB33BAE0)
#define A12E40C319274539_A86FFE0F02CB6181_OFFSET UNITYSDK_OFFSET(0xB33C6B0)
#define A12E40C319274539_A9C17F461DFBF95F_OFFSET UNITYSDK_OFFSET(0xB3382C0)
#define A12E40C319274539_ABB5FEE9EADBC17F_OFFSET UNITYSDK_OFFSET(0xB33B520)
#define A12E40C319274539_B0C874E2D9936AC6_OFFSET UNITYSDK_OFFSET(0xB33B010)
#define A12E40C319274539_B101CD5BE0F0248B_OFFSET UNITYSDK_OFFSET(0xB338710)
#define A12E40C319274539_B46213907EEA868F_OFFSET UNITYSDK_OFFSET(0xB33BAA0)
#define A12E40C319274539_B72A72865D8CC2AB_OFFSET UNITYSDK_OFFSET(0xB33B060)
#define A12E40C319274539_B7A94306F3F26119_OFFSET UNITYSDK_OFFSET(0xB3395D0)
#define A12E40C319274539_BA1BA6DC9A5B4DF1_OFFSET UNITYSDK_OFFSET(0xB3374C0)
#define A12E40C319274539_BAB049BB0F782B7D_OFFSET UNITYSDK_OFFSET(0xB33B480)
#define A12E40C319274539_BC422B73FFAB22BC_OFFSET UNITYSDK_OFFSET(0xB339470)
#define A12E40C319274539_BC85B31E3DC45D53_OFFSET UNITYSDK_OFFSET(0xB339380)
#define A12E40C319274539_BCAB182F84EA559D_OFFSET UNITYSDK_OFFSET(0xB33AFA0)
#define A12E40C319274539_BCD75A27D060D20F_OFFSET UNITYSDK_OFFSET(0xB3379C0)
#define A12E40C319274539_BE0C49AD36927A8B_OFFSET UNITYSDK_OFFSET(0xB3397C0)
#define A12E40C319274539_BE6471BB1F4FBC00_OFFSET UNITYSDK_OFFSET(0xB338FE0)
#define A12E40C319274539_E028BF5E5AF65093_OFFSET UNITYSDK_OFFSET(0xB33B3A0)
#define A12E40C319274539_E0A1C57A686D6B0B_OFFSET UNITYSDK_OFFSET(0xB3391B0)
#define A12E40C319274539_E4410A0D0B1F7549_OFFSET UNITYSDK_OFFSET(0xB336F80)
#define A12E40C319274539_E4C9A81D7966B631_OFFSET UNITYSDK_OFFSET(0xB33A7F0)
#define A12E40C319274539_E5B9F429B3FF1538_OFFSET UNITYSDK_OFFSET(0xB337200)
#define A12E40C319274539_E654A5AE445B6195_OFFSET UNITYSDK_OFFSET(0xB337820)
#define A12E40C319274539_E6D2A8E44248CECE_OFFSET UNITYSDK_OFFSET(0xB337080)
#define A12E40C319274539_E6E7C4B556684AB5_OFFSET UNITYSDK_OFFSET(0xB33C520)
#define A12E40C319274539_EAC73ACA9B54BB5A_OFFSET UNITYSDK_OFFSET(0xB33B4D0)
#define A12E40C319274539_EC34530F0905610F_OFFSET UNITYSDK_OFFSET(0xB338960)
#define A12E40C319274539_EC7BA24CCA237D96_OFFSET UNITYSDK_OFFSET(0xB33B190)
#define A12E40C319274539_EE058D1B46130657_OFFSET UNITYSDK_OFFSET(0xB339890)
#define A12E40C319274539_EF565EB5BA058F40_OFFSET UNITYSDK_OFFSET(0xB338E60)
#define A12E40C319274539_F1CBC73E441704E9_OFFSET UNITYSDK_OFFSET(0xB33AC70)
#define A12E40C319274539_F2A0ED7DF72292AC_OFFSET UNITYSDK_OFFSET(0xB339B00)
#define A12E40C319274539_F4352C2FE08CD151_OFFSET UNITYSDK_OFFSET(0xB33B790)
#define A12E40C319274539_FA2C61D5A054AA08_OFFSET UNITYSDK_OFFSET(0xB3399B0)
#define A12E40C319274539_FA7B98DA3518CB6C_OFFSET UNITYSDK_OFFSET(0xB33AB00)
#define A12E40C319274539_FBEC4FB904763C35_OFFSET UNITYSDK_OFFSET(0xB338B70)
#define A12E40C319274539_FF62E972CCF014AE_OFFSET UNITYSDK_OFFSET(0xB337F00)
#define A12E40C319274539__CCTOR_OFFSET UNITYSDK_OFFSET(0xB33B670)

inline static constexpr unsigned int A12E40C319274539_TypeDefinitionIndex = 7186;

class A12E40C319274539 : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_A6276CF65FE9AE78()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC228, 2);
	}
	static ::System::Collections::Generic::Stack_1<::BEEFB1ECF7585749*>** StaticGet_B8CF04988D594557()
	{
		return (::System::Collections::Generic::Stack_1<::BEEFB1ECF7585749*>**)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC238, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::BEEFB1ECF7585749*>** StaticGet_F3C11AC51DD68D94()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::BEEFB1ECF7585749*>**)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC240, 2);
	}
	static ::UnityEngine::Transform** StaticGet_BB729E75940C8F42()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC248, 2);
	}
	static ::CardAtlasConfig** StaticGet_BF843A90B3BDAC39()
	{
		return (::CardAtlasConfig**)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC250, 2);
	}
	static ::UnityEngine::Shader** StaticGet_ADD9A9B33CCDF77A()
	{
		return (::UnityEngine::Shader**)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC258, 2);
	}
	static ::ICardRenderer** StaticGet_FDD57AE15DE93E95()
	{
		return (::ICardRenderer**)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC260, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ADFCF495E52D57A2()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0xC268, 2);
	}
	static ::System::Int32* StaticGet_B58FB7459BFAC14E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D54, 1);
	}
	static ::System::Single* StaticGet_F9535269E4419FFA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D58, 1);
	}
	static ::System::Boolean* StaticGet_EE3AC25608A94586()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D5C, 1);
	}
	static ::System::Boolean* StaticGet_E7EFF23B429ED148()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D5D, 1);
	}
	static ::System::Boolean* StaticGet_BFB292AB24DFAD78()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D5E, 1);
	}
	static ::System::Int32* StaticGet_EBE58EA28E18D410()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D60, 1);
	}
	static ::System::Int32* StaticGet_B0CB9407553EE52E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D64, 1);
	}
	static ::System::Int32* StaticGet_F82FAEF97E6A5841()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D68, 1);
	}
	static ::System::UInt32* StaticGet_BF2DBE8A6166848B()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(A12E40C319274539_TypeDefinitionIndex)->GetStaticField(0x7D6C, 1);
	}
	// static const ::System::Single EAA4C05EA9444ABA; // 0x0
	// static const ::System::String* F7525C9CBB6D0045; // 0x0
	// static const ::System::String* FA191D9D4FED07AF; // 0x0
	// static const ::System::Boolean B571FDBD3A8CC53A = 0x1; // 0x0
	// static const ::System::Int32 E17074667F508556 = 0xA; // 0x0
	// static const ::System::Int32 BD17CF76437786C0 = 0x8; // 0x0
	// static const ::System::Int32 AEC0306EB960EF75 = 0x20; // 0x0
	// static const ::System::Int32 E69512195D87084F = 0x60; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539__CCTOR_OFFSET))();
	}

	static ::System::Boolean A04C942EFAED5E5C(::FF3DCDA724014DC1& AB86B43DFE29D347, ::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::System::Boolean(*)(::FF3DCDA724014DC1&, ::CardAppearance&))((::PBYTE)hIl2Cpp + A12E40C319274539_A04C942EFAED5E5C_OFFSET))(AB86B43DFE29D347, B086DE764E7F3EC1);
	}

	static ::System::Void E6D2A8E44248CECE(::System::UInt64 A44B896FEB8EAF37)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + A12E40C319274539_E6D2A8E44248CECE_OFFSET))(A44B896FEB8EAF37);
	}

	static ::System::Boolean BA1BA6DC9A5B4DF1(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6, ::miHoYo::HYG::Entities::TuTuCardWildKind F0776A3F11529D35, ::miHoYo::HYG::Entities::TuTuCardSuit B7CC7344B988709E)
	{
		return ((::System::Boolean(*)(::BEEFB1ECF7585749*, ::miHoYo::HYG::Entities::TuTuCardWildKind, ::miHoYo::HYG::Entities::TuTuCardSuit))((::PBYTE)hIl2Cpp + A12E40C319274539_BA1BA6DC9A5B4DF1_OFFSET))(BFADF3D8BE4A3DE6, F0776A3F11529D35, B7CC7344B988709E);
	}

	static ::UnityEngine::Material* E654A5AE445B6195(::System::Int32 E6AF9902EBA9BD0A, ::System::Int32 F97E3EDD82A2AA36)
	{
		return ((::UnityEngine::Material*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A12E40C319274539_E654A5AE445B6195_OFFSET))(E6AF9902EBA9BD0A, F97E3EDD82A2AA36);
	}

	static ::System::Void BCD75A27D060D20F()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_BCD75A27D060D20F_OFFSET))();
	}

	static ::System::Void A5E252A3DA5887A9()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_A5E252A3DA5887A9_OFFSET))();
	}

	static ::System::Void B101CD5BE0F0248B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_B101CD5BE0F0248B_OFFSET))();
	}

	static ::System::Void A3E38F052887C211(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A12E40C319274539_A3E38F052887C211_OFFSET))(BE688BEEBC74A929);
	}

	static ::System::Void EF565EB5BA058F40()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_EF565EB5BA058F40_OFFSET))();
	}

	static ::System::Void BE6471BB1F4FBC00(::System::Single E88D248FCFA01754)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + A12E40C319274539_BE6471BB1F4FBC00_OFFSET))(E88D248FCFA01754);
	}

	static ::System::Boolean BC422B73FFAB22BC(::System::UInt64 A44B896FEB8EAF37, ::FF3DCDA724014DC1& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::FF3DCDA724014DC1&))((::PBYTE)hIl2Cpp + A12E40C319274539_BC422B73FFAB22BC_OFFSET))(A44B896FEB8EAF37, AB86B43DFE29D347);
	}

	static ::System::Void BE0C49AD36927A8B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_BE0C49AD36927A8B_OFFSET))();
	}

	static ::UnityEngine::Material* FA2C61D5A054AA08(::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::UnityEngine::Material*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A12E40C319274539_FA2C61D5A054AA08_OFFSET))(EA3FE25ABC9C1D70, E6AF9902EBA9BD0A);
	}

	static ::UnityEngine::Material* F2A0ED7DF72292AC(::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::UnityEngine::Material*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A12E40C319274539_F2A0ED7DF72292AC_OFFSET))(EA3FE25ABC9C1D70, E6AF9902EBA9BD0A);
	}

	static ::ECBDCAA493B10ACA A757E7387F172579(::System::UInt64 A44B896FEB8EAF37, ::FF3DCDA724014DC1& AB86B43DFE29D347)
	{
		return ((::ECBDCAA493B10ACA(*)(::System::UInt64, ::FF3DCDA724014DC1&))((::PBYTE)hIl2Cpp + A12E40C319274539_A757E7387F172579_OFFSET))(A44B896FEB8EAF37, AB86B43DFE29D347);
	}

	static ::System::Boolean FA7B98DA3518CB6C(::System::UInt64 A44B896FEB8EAF37, ::miHoYo::HYG::Entities::TuTuCardWildKind F0776A3F11529D35, ::miHoYo::HYG::Entities::TuTuCardSuit B7CC7344B988709E)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::Entities::TuTuCardWildKind, ::miHoYo::HYG::Entities::TuTuCardSuit))((::PBYTE)hIl2Cpp + A12E40C319274539_FA7B98DA3518CB6C_OFFSET))(A44B896FEB8EAF37, F0776A3F11529D35, B7CC7344B988709E);
	}

	static ::System::Void E4C9A81D7966B631(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::BEEFB1ECF7585749*))((::PBYTE)hIl2Cpp + A12E40C319274539_E4C9A81D7966B631_OFFSET))(BFADF3D8BE4A3DE6);
	}

	static ::System::Void F1CBC73E441704E9()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_F1CBC73E441704E9_OFFSET))();
	}

	static ::UnityEngine::Material* A4E76D297F039E00()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_A4E76D297F039E00_OFFSET))();
	}

	static ::System::Boolean BCAB182F84EA559D()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_BCAB182F84EA559D_OFFSET))();
	}

	static ::System::Void EE058D1B46130657(::System::Boolean B288ECDBF8C5B864)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + A12E40C319274539_EE058D1B46130657_OFFSET))(B288ECDBF8C5B864);
	}

	static ::System::Int32 B0C874E2D9936AC6()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_B0C874E2D9936AC6_OFFSET))();
	}

	static ::UnityEngine::Material* B72A72865D8CC2AB()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_B72A72865D8CC2AB_OFFSET))();
	}

	static ::System::Void EC7BA24CCA237D96()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_EC7BA24CCA237D96_OFFSET))();
	}

	static ::System::Collections::IEnumerator* BC85B31E3DC45D53(::System::Single E88D248FCFA01754)
	{
		return ((::System::Collections::IEnumerator*(*)(::System::Single))((::PBYTE)hIl2Cpp + A12E40C319274539_BC85B31E3DC45D53_OFFSET))(E88D248FCFA01754);
	}

	static ::System::Void E5B9F429B3FF1538(::ECBDCAA493B10ACA E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::ECBDCAA493B10ACA))((::PBYTE)hIl2Cpp + A12E40C319274539_E5B9F429B3FF1538_OFFSET))(E60C781D5FF2FD9B);
	}

	static ::System::Boolean E4410A0D0B1F7549(::miHoYo::HYG::Entities::TuTuCardSuit E205C2E4F5A83B24, ::System::Int32& EA3FE25ABC9C1D70)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::TuTuCardSuit, ::System::Int32&))((::PBYTE)hIl2Cpp + A12E40C319274539_E4410A0D0B1F7549_OFFSET))(E205C2E4F5A83B24, EA3FE25ABC9C1D70);
	}

	static ::System::Collections::IEnumerator* E028BF5E5AF65093()
	{
		return ((::System::Collections::IEnumerator*(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_E028BF5E5AF65093_OFFSET))();
	}

	static ::System::Void FF62E972CCF014AE(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::BEEFB1ECF7585749*))((::PBYTE)hIl2Cpp + A12E40C319274539_FF62E972CCF014AE_OFFSET))(BFADF3D8BE4A3DE6);
	}

	static ::System::Int32 BAB049BB0F782B7D()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_BAB049BB0F782B7D_OFFSET))();
	}

	static ::System::Void E0A1C57A686D6B0B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_E0A1C57A686D6B0B_OFFSET))();
	}

	static ::System::Single EAC73ACA9B54BB5A()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_EAC73ACA9B54BB5A_OFFSET))();
	}

	static ::UnityEngine::Material* ABB5FEE9EADBC17F(::System::Int32 E6AF9902EBA9BD0A, ::System::Int32 F97E3EDD82A2AA36)
	{
		return ((::UnityEngine::Material*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A12E40C319274539_ABB5FEE9EADBC17F_OFFSET))(E6AF9902EBA9BD0A, F97E3EDD82A2AA36);
	}

	static ::System::Void F4352C2FE08CD151()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_F4352C2FE08CD151_OFFSET))();
	}

	static ::System::Boolean B7A94306F3F26119(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6, ::FF3DCDA724014DC1& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::BEEFB1ECF7585749*, ::FF3DCDA724014DC1&))((::PBYTE)hIl2Cpp + A12E40C319274539_B7A94306F3F26119_OFFSET))(BFADF3D8BE4A3DE6, AB86B43DFE29D347);
	}

	static ::BEEFB1ECF7585749* A0876220A7930F3C()
	{
		return ((::BEEFB1ECF7585749*(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_A0876220A7930F3C_OFFSET))();
	}

	static ::System::Void A9C17F461DFBF95F()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_A9C17F461DFBF95F_OFFSET))();
	}

	static ::System::Void FBEC4FB904763C35()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_FBEC4FB904763C35_OFFSET))();
	}

	static ::System::Void EC34530F0905610F()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_EC34530F0905610F_OFFSET))();
	}

	static ::System::Boolean B46213907EEA868F()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_B46213907EEA868F_OFFSET))();
	}

	static ::System::Void A75F8AB23335CFC6(::System::Int32 A8C4F673F215F3F2)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + A12E40C319274539_A75F8AB23335CFC6_OFFSET))(A8C4F673F215F3F2);
	}

	static ::System::Void E6E7C4B556684AB5(::System::String* EAEDB45E2E09A252)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + A12E40C319274539_E6E7C4B556684AB5_OFFSET))(EAEDB45E2E09A252);
	}

	static ::System::Void A17B6E06BF26F3E6()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_A17B6E06BF26F3E6_OFFSET))();
	}

	static ::System::String* A86FFE0F02CB6181()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + A12E40C319274539_A86FFE0F02CB6181_OFFSET))();
	}
};
