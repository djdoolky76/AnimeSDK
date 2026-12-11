#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

class A91A58875F7BA5E5_E247079CBE1BC667;
class A91A58875F7BA5E5_E7206753D3502B8F;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class StateTagRelationshipMapping; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }

#define A91A58875F7BA5E5_A13EE462CD80CD8D_OFFSET UNITYSDK_OFFSET(0xD42DAB0)
#define A91A58875F7BA5E5_A23470E12B905848_OFFSET UNITYSDK_OFFSET(0xD42D610)
#define A91A58875F7BA5E5_A255D32D52E410FB_OFFSET UNITYSDK_OFFSET(0xD42F1A0)
#define A91A58875F7BA5E5_A515B719D1DB603E_OFFSET UNITYSDK_OFFSET(0xD432720)
#define A91A58875F7BA5E5_A52217A2A795EB0D_OFFSET UNITYSDK_OFFSET(0xD42DBE0)
#define A91A58875F7BA5E5_AF81AC49BC6D4C26_OFFSET UNITYSDK_OFFSET(0xD42F7E0)
#define A91A58875F7BA5E5_B21CA0B59AC18F82_OFFSET UNITYSDK_OFFSET(0xD42E930)
#define A91A58875F7BA5E5_B7BC428B6F22E164_OFFSET UNITYSDK_OFFSET(0xD42F0E0)
#define A91A58875F7BA5E5_BC85B709001DD761_OFFSET UNITYSDK_OFFSET(0xD42FFF0)
#define A91A58875F7BA5E5_BDA696A0713E9981_OFFSET UNITYSDK_OFFSET(0xD432320)
#define A91A58875F7BA5E5_E0BDCD988CC855AE_1_OFFSET UNITYSDK_OFFSET(0xD42D800)
#define A91A58875F7BA5E5_E0BDCD988CC855AE_OFFSET UNITYSDK_OFFSET(0xD42D530)
#define A91A58875F7BA5E5_E28469BEC698D2C4_OFFSET UNITYSDK_OFFSET(0xD42F6B0)
#define A91A58875F7BA5E5_E4C8998A6284F742_OFFSET UNITYSDK_OFFSET(0xD42F4A0)
#define A91A58875F7BA5E5_E57692EDD098F08F_OFFSET UNITYSDK_OFFSET(0xD432980)
#define A91A58875F7BA5E5_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD42E9D0)
#define A91A58875F7BA5E5_F1CBC73E441704E9_OFFSET UNITYSDK_OFFSET(0xD42F260)
#define A91A58875F7BA5E5_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD42FE20)
#define A91A58875F7BA5E5_FA800A6661EEE551_OFFSET UNITYSDK_OFFSET(0xD42F3C0)
#define A91A58875F7BA5E5_FE099560706A35EF_OFFSET UNITYSDK_OFFSET(0xD42FAD0)
#define A91A58875F7BA5E5__CCTOR_OFFSET UNITYSDK_OFFSET(0xD430130)
#define A91A58875F7BA5E5__CTOR_OFFSET UNITYSDK_OFFSET(0xD42F9E0)

inline static constexpr unsigned int A91A58875F7BA5E5_TypeDefinitionIndex = 18490;

class A91A58875F7BA5E5 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_F8454160A687FE7D()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(A91A58875F7BA5E5_TypeDefinitionIndex)->GetStaticField(0xBC90, 2);
	}
	static ::miHoYo::HYG::Entities::StateTagRelationshipMapping** StaticGet_BFE29D67731400F7()
	{
		return (::miHoYo::HYG::Entities::StateTagRelationshipMapping**)Il2CppClass::FromTypeDefinitionIndex(A91A58875F7BA5E5_TypeDefinitionIndex)->GetStaticField(0xBCA0, 2);
	}
	// static const ::System::UInt32 B67D29333F964C13 = 0x270F; // 0x0
	// static const ::System::UInt32 A7CFC6BBC8DC94D3 = 0x270E; // 0x0
	// static const ::System::UInt32 A9D86B95D7B34CAD = 0x1; // 0x0
	// static const ::System::UInt32 AF718258F3F3A5EC = 0x0; // 0x0
	// static const ::System::UInt32 E541C0702A480883 = 0x1; // 0x0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Object*>* A19E44D434223442; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::StateTagRelationshipMapping*>* AE1BF22D679449EB; // 0x18
	::miHoYo::HYG::Entities::StateTagRelationshipMapping* A7CBC852FA74D499; // 0x20
	::Il2CppArray<::System::String*>* AA8FAEA398ED02E6; // 0x28
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Object*>* B00BD01D50D29979; // 0x30
	::System::Int32 B40DFE37A76F4278; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A91A58875F7BA5E5__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbility* E0BDCD988CC855AE(::System::UInt32 A42882F84F6B4979)
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E0BDCD988CC855AE_OFFSET))(this, A42882F84F6B4979);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbility* E0BDCD988CC855AE_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E0BDCD988CC855AE_1_OFFSET))(this, E7316DFDCC1D3725);
	}

	static ::System::Int32 B21CA0B59AC18F82(::System::UInt32 A42882F84F6B4979)
	{
		return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_B21CA0B59AC18F82_OFFSET))(A42882F84F6B4979);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::UInt32 E4C8998A6284F742(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E4C8998A6284F742_OFFSET))(this, E7316DFDCC1D3725);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName A23470E12B905848(::System::UInt32 A42882F84F6B4979)
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_A23470E12B905848_OFFSET))(this, A42882F84F6B4979);
	}

	::System::Void F1CBC73E441704E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_F1CBC73E441704E9_OFFSET))(this);
	}

	::System::Boolean A13EE462CD80CD8D(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::A91A58875F7BA5E5_E7206753D3502B8F*& E361C7E20F3107B2)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::A91A58875F7BA5E5_E7206753D3502B8F*&))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_A13EE462CD80CD8D_OFFSET))(this, E7316DFDCC1D3725, E361C7E20F3107B2);
	}

	::System::Collections::IEnumerator* FA800A6661EEE551()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_FA800A6661EEE551_OFFSET))(this);
	}

	::System::Boolean E28469BEC698D2C4(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::A91A58875F7BA5E5_E247079CBE1BC667*& EA5FCA61FB827CDF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::A91A58875F7BA5E5_E247079CBE1BC667*&))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E28469BEC698D2C4_OFFSET))(this, E7316DFDCC1D3725, EA5FCA61FB827CDF);
	}

	static ::System::UInt32 A255D32D52E410FB(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_A255D32D52E410FB_OFFSET))(A49D34EC4D431153);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbility* AF81AC49BC6D4C26(::System::String* AB86B43DFE29D347)
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_AF81AC49BC6D4C26_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void FE099560706A35EF(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_FE099560706A35EF_OFFSET))(this, F016CB68C6422CF3);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean BC85B709001DD761(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E72BDBB74FF9E4A2, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_BC85B709001DD761_OFFSET))(this, E72BDBB74FF9E4A2, F016CB68C6422CF3);
	}

	::System::Void BDA696A0713E9981(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::GameplayAbilities::GameplayAbility* EA5FCA61FB827CDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_BDA696A0713E9981_OFFSET))(this, A4976DFCF4542F84, EA5FCA61FB827CDF);
	}

	::miHoYo::HYG::Entities::StateTagRelationshipMapping* A515B719D1DB603E()
	{
		return ((::miHoYo::HYG::Entities::StateTagRelationshipMapping*(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_A515B719D1DB603E_OFFSET))(this);
	}

	::A91A58875F7BA5E5_E247079CBE1BC667* A52217A2A795EB0D(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
	{
		return ((::A91A58875F7BA5E5_E247079CBE1BC667*(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_A52217A2A795EB0D_OFFSET))(this, E7316DFDCC1D3725);
	}

	::System::Boolean E57692EDD098F08F(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Entities::StateTagRelationshipMapping*& F839B267FEDAF1FB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::StateTagRelationshipMapping*&))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E57692EDD098F08F_OFFSET))(this, F91819856C862CCF, F839B267FEDAF1FB);
	}

	::Il2CppArray<::System::String*>* B7BC428B6F22E164()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_B7BC428B6F22E164_OFFSET))(this);
	}
};
