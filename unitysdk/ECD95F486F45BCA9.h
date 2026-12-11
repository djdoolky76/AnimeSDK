#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/SpectatorEffects.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class VolumeProfile; }
namespace miHoYo::HYG::Entities { class BestFriendBoatSpectatorBoostConfig; }

#define ECD95F486F45BCA9_A1625EC2F0A4AA30_OFFSET UNITYSDK_OFFSET(0x85EF2D0)
#define ECD95F486F45BCA9_AE91E64B1A3FBD22_OFFSET UNITYSDK_OFFSET(0x85EEDA0)
#define ECD95F486F45BCA9_AE966F27C906624C_OFFSET UNITYSDK_OFFSET(0x85EDC00)
#define ECD95F486F45BCA9_AF8E4E4CADA7B6DA_OFFSET UNITYSDK_OFFSET(0x85EF050)
#define ECD95F486F45BCA9_B08C5C18D59E7A71_OFFSET UNITYSDK_OFFSET(0x85ECF20)
#define ECD95F486F45BCA9_B349086930A54D29_OFFSET UNITYSDK_OFFSET(0x85EE180)
#define ECD95F486F45BCA9_BA10460179FC6E00_OFFSET UNITYSDK_OFFSET(0x85EFD00)
#define ECD95F486F45BCA9_BAD6DB0143F778BA_OFFSET UNITYSDK_OFFSET(0x85EF1A0)
#define ECD95F486F45BCA9_BB33BAFD4BCA3F7E_OFFSET UNITYSDK_OFFSET(0x85EF7B0)
#define ECD95F486F45BCA9_E3E9BFA6576E8269_OFFSET UNITYSDK_OFFSET(0x85EE7D0)
#define ECD95F486F45BCA9_E9F405A61F71EB6F_OFFSET UNITYSDK_OFFSET(0x85EE430)
#define ECD95F486F45BCA9_EFD732260B113921_OFFSET UNITYSDK_OFFSET(0x85F02A0)
#define ECD95F486F45BCA9_EFE35E7679563AE8_OFFSET UNITYSDK_OFFSET(0x85ED9B0)
#define ECD95F486F45BCA9_F2FDA16911EB2F61_OFFSET UNITYSDK_OFFSET(0x85F0250)
#define ECD95F486F45BCA9_F3B96E3239D38179_OFFSET UNITYSDK_OFFSET(0x85EFF90)
#define ECD95F486F45BCA9_F5D837E72102428B_OFFSET UNITYSDK_OFFSET(0x85ED640)
#define ECD95F486F45BCA9_F5EFDCDA5D11B890_OFFSET UNITYSDK_OFFSET(0x85EEA50)
#define ECD95F486F45BCA9_F7236CA5FC00BDFE_OFFSET UNITYSDK_OFFSET(0x85EF540)
#define ECD95F486F45BCA9_F923AAA110959A95_OFFSET UNITYSDK_OFFSET(0x85ED110)
#define ECD95F486F45BCA9_FABEFB82ED05080B_OFFSET UNITYSDK_OFFSET(0x85ED780)
#define ECD95F486F45BCA9__CCTOR_OFFSET UNITYSDK_OFFSET(0x85EF4F0)
#define ECD95F486F45BCA9__CTOR_OFFSET UNITYSDK_OFFSET(0x85EF6F0)

inline static constexpr unsigned int ECD95F486F45BCA9_TypeDefinitionIndex = 190;

class ECD95F486F45BCA9 : public ::System::Object
{
public:
	static ::UnityEngine::Rendering::VolumeProfile** StaticGet_A49BB83F4581B14E()
	{
		return (::UnityEngine::Rendering::VolumeProfile**)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x61A8, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::ECD95F486F45BCA9*>** StaticGet_A8AE4A1D9610DB3A()
	{
		return (::System::Collections::Generic::HashSet_1<::ECD95F486F45BCA9*>**)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x61B0, 2);
	}
	static ::ECD95F486F45BCA9** StaticGet_E0D753BFC892B524()
	{
		return (::ECD95F486F45BCA9**)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x61B8, 2);
	}
	static ::System::Single* StaticGet_EC9B8DB2FC45ECD4()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x1FD8, 1);
	}
	static ::System::UInt32* StaticGet_F33FA5D13D3F2359()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x1FDC, 1);
	}
	static ::System::Single* StaticGet_F32C64B0E90ADF54()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x1FE0, 1);
	}
	static ::System::Int32* StaticGet_A7F6ED37FBFC0EBC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x1FE4, 1);
	}
	static ::System::Boolean* StaticGet_BD929CC5AE4AE65F()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x1FE8, 1);
	}
	static ::System::Boolean* StaticGet_FF0B14CE7252F424()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ECD95F486F45BCA9_TypeDefinitionIndex)->GetStaticField(0x1FE9, 1);
	}
	// static const ::System::Single E947DFF7E42220EB; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::SpectatorEffects>* E80EC6CBB16C10B5; // 0x10
	::System::Collections::Generic::List_1<::System::UInt64>* B8A57574A64CC68A; // 0x18
	::System::Collections::Generic::List_1<::System::UInt64>* B38A1F322180EB58; // 0x20
	::System::Single A2294D95BE7E22DB; // 0x28
	::System::Boolean F42AD1D04382EA79; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9__CTOR_OFFSET))(this);
	}

	static ::System::Void B08C5C18D59E7A71()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_B08C5C18D59E7A71_OFFSET))();
	}

	::System::Void F5D837E72102428B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_F5D837E72102428B_OFFSET))(this);
	}

	static ::System::Void FABEFB82ED05080B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_FABEFB82ED05080B_OFFSET))();
	}

	static ::System::Void AE966F27C906624C(::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig*))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_AE966F27C906624C_OFFSET))(F060E33C3417F783);
	}

	static ::miHoYo::HYG::Entities::SpectatorEffects F5EFDCDA5D11B890(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::SpectatorEffects A9205E5DE7E060AE)
	{
		return ((::miHoYo::HYG::Entities::SpectatorEffects(*)(::System::UInt64, ::miHoYo::HYG::Entities::SpectatorEffects))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_F5EFDCDA5D11B890_OFFSET))(FACD45542242DFC4, A9205E5DE7E060AE);
	}

	static ::System::Void B349086930A54D29(::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig*))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_B349086930A54D29_OFFSET))(F060E33C3417F783);
	}

	static ::System::Void AE91E64B1A3FBD22(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::SpectatorEffects A9205E5DE7E060AE)
	{
		return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::Entities::SpectatorEffects))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_AE91E64B1A3FBD22_OFFSET))(FACD45542242DFC4, A9205E5DE7E060AE);
	}

	static ::System::Void AF8E4E4CADA7B6DA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_AF8E4E4CADA7B6DA_OFFSET))();
	}

	static ::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig* EFE35E7679563AE8()
	{
		return ((::miHoYo::HYG::Entities::BestFriendBoatSpectatorBoostConfig*(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_EFE35E7679563AE8_OFFSET))();
	}

	::System::Void BAD6DB0143F778BA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_BAD6DB0143F778BA_OFFSET))(this);
	}

	static ::System::Void E9F405A61F71EB6F()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_E9F405A61F71EB6F_OFFSET))();
	}

	::System::Void A1625EC2F0A4AA30()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_A1625EC2F0A4AA30_OFFSET))(this);
	}

	static ::System::Void F7236CA5FC00BDFE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_F7236CA5FC00BDFE_OFFSET))();
	}

	static ::System::Void BB33BAFD4BCA3F7E(::System::Collections::Generic::List_1<::System::UInt64>* BB05D173188559F3)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_BB33BAFD4BCA3F7E_OFFSET))(BB05D173188559F3);
	}

	::System::Void F923AAA110959A95()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_F923AAA110959A95_OFFSET))(this);
	}

	static ::System::Boolean F2FDA16911EB2F61()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_F2FDA16911EB2F61_OFFSET))();
	}

	static ::System::Void F3B96E3239D38179(::System::Collections::Generic::List_1<::System::UInt64>* BB05D173188559F3, ::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::System::UInt32))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_F3B96E3239D38179_OFFSET))(BB05D173188559F3, AADD0D3A1538740E);
	}

	static ::System::Void E3E9BFA6576E8269()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_E3E9BFA6576E8269_OFFSET))();
	}

	static ::System::Void BA10460179FC6E00(::System::Collections::Generic::List_1<::System::UInt64>* BB05D173188559F3, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::System::UInt64))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_BA10460179FC6E00_OFFSET))(BB05D173188559F3, FACD45542242DFC4);
	}

	::System::Boolean EFD732260B113921()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECD95F486F45BCA9_EFD732260B113921_OFFSET))(this);
	}
};
