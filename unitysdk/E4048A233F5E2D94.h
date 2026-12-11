#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherStateCfg.h"

class A31361E991C8D372;
class BBFAB74C58606894;
class BC5A0AE02C8DA75C;
class F14153724FBB4353;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Texture; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Weather { class FWeather; }

#define E4048A233F5E2D94_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x85997D0)
#define E4048A233F5E2D94_A7238EB12F04D077_OFFSET UNITYSDK_OFFSET(0x8599C40)
#define E4048A233F5E2D94_AE7EFA83DF826E5F_OFFSET UNITYSDK_OFFSET(0x8599490)
#define E4048A233F5E2D94_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8598D30)
#define E4048A233F5E2D94_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x8599910)
#define E4048A233F5E2D94_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x8598BD0)
#define E4048A233F5E2D94_E2C2F5E812859E5E_OFFSET UNITYSDK_OFFSET(0x8598EA0)
#define E4048A233F5E2D94_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8598D40)
#define E4048A233F5E2D94_EABAD7DC35604D37_OFFSET UNITYSDK_OFFSET(0x8599800)
#define E4048A233F5E2D94_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8599920)
#define E4048A233F5E2D94_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x8599360)
#define E4048A233F5E2D94_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x85997F0)
#define E4048A233F5E2D94_F3AE2405FC64B4AD_OFFSET UNITYSDK_OFFSET(0x8598A70)
#define E4048A233F5E2D94_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8599F60)
#define E4048A233F5E2D94_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x85997E0)
#define E4048A233F5E2D94_FF5EBB5A8938F564_OFFSET UNITYSDK_OFFSET(0x859A520)
#define E4048A233F5E2D94__CCTOR_OFFSET UNITYSDK_OFFSET(0x8599300)
#define E4048A233F5E2D94__CTOR_OFFSET UNITYSDK_OFFSET(0x859A4A0)

inline static constexpr unsigned int E4048A233F5E2D94_TypeDefinitionIndex = 61;

class E4048A233F5E2D94 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	static ::System::Int32* StaticGet_AFC3FDD2E43AB482()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E4048A233F5E2D94_TypeDefinitionIndex)->GetStaticField(0x848, 1);
	}
	static ::System::Int32* StaticGet_A6AACF07A7B50214()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E4048A233F5E2D94_TypeDefinitionIndex)->GetStaticField(0x84C, 1);
	}
	static ::System::Int32* StaticGet_AF3F16964B6D54A0()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E4048A233F5E2D94_TypeDefinitionIndex)->GetStaticField(0x850, 1);
	}
	::F14153724FBB4353* EC99249EB58AC905; // 0xA0
	::BC5A0AE02C8DA75C* E56E63C3F0370869; // 0xA8
	::miHoYo::HYG::Weather::FWeather* F925DEC6AC1A8701; // 0xB0
	::A31361E991C8D372* FA82FB331DBC7427; // 0xB8
	::FB606731043CA770 B52910E12CF79AF8; // 0xC0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::UnityEngine::Texture*, ::System::UInt32>>* B531780C5E1F9743; // 0xD0
	::F14153724FBB4353* A64CD72A2536F304; // 0xD8
	::BBFAB74C58606894* F86BA6DBFCF59FC9; // 0xE0
	::System::Boolean ADC7C569DD4155B8; // 0xE8
	::System::Boolean F5C1C1E3E985803A; // 0xE9
	::System::Byte _padding0[0x2];
	::System::UInt32 FACCF3CF8DF1CF3A; // 0xEC
	::System::Int32 EA9DA16922696CA9; // 0xF0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E4048A233F5E2D94__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94__CTOR_OFFSET))(this);
	}

	::System::Boolean F3AE2405FC64B4AD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_F3AE2405FC64B4AD_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void AE7EFA83DF826E5F(::FB606731043CA770 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_AE7EFA83DF826E5F_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::IEnumerator* EABAD7DC35604D37(::UnityEngine::Texture* F4191CE07968336A, ::UnityEngine::Texture* F057CEE851D2D769)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_EABAD7DC35604D37_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::UnityEngine::Texture* A7238EB12F04D077(::miHoYo::HYG::ExcelData::BWeatherStateCfg A9FF222B598023D1)
	{
		return ((::UnityEngine::Texture*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BWeatherStateCfg))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_A7238EB12F04D077_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E2C2F5E812859E5E(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_E2C2F5E812859E5E_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void FF5EBB5A8938F564(::FB606731043CA770 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + E4048A233F5E2D94_FF5EBB5A8938F564_OFFSET))(this, E6305A864FEE47A4);
	}
};
