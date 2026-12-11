#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CodexCreatureTagNumRewardData; }
namespace Proto { class CodexData; }
namespace Proto { class CodexSeasonNumRewardData; }
namespace Proto { class CodexTagNumRewardData; }
namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class CodexDataBase; }

#define FA171ADF8D187C1F_E94400D7AB1C8C0F_A7151CB840121D38_OFFSET UNITYSDK_OFFSET(0xB7A3F70)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_B4FEE5AF5762A063_OFFSET UNITYSDK_OFFSET(0xB7A3E70)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_B68933E1322011EE_OFFSET UNITYSDK_OFFSET(0xB7A3DF0)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_E2AB9178D995BEB2_OFFSET UNITYSDK_OFFSET(0xB7A3800)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_E7847D37F1A39D8B_OFFSET UNITYSDK_OFFSET(0xB7A3780)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_EA08BCA4D2542E9F_OFFSET UNITYSDK_OFFSET(0xB7A3EF0)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_F3263971756F1A68_OFFSET UNITYSDK_OFFSET(0xB7A3740)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_F78DBCFE75FA0B46_OFFSET UNITYSDK_OFFSET(0xB7A37C0)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F_F989A24D87C4CFCA_OFFSET UNITYSDK_OFFSET(0xB7A3FB0)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7A3710)
#define FA171ADF8D187C1F_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A3730)

inline static constexpr unsigned int FA171ADF8D187C1F_E94400D7AB1C8C0F_TypeDefinitionIndex = 8761;

class FA171ADF8D187C1F_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::Proto::CodexCreatureTagNumRewardData*>** StaticGet_B42E2FAFE641B529()
	{
		return (::System::Comparison_1<::Proto::CodexCreatureTagNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC908, 2);
	}
	static ::System::Comparison_1<::Proto::CodexSeasonNumRewardData*>** StaticGet_F62B5E10F1FB047F()
	{
		return (::System::Comparison_1<::Proto::CodexSeasonNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC910, 2);
	}
	static ::System::Comparison_1<::Proto::CodexTagNumRewardData*>** StaticGet_E154EACF40533E71()
	{
		return (::System::Comparison_1<::Proto::CodexTagNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC918, 2);
	}
	static ::FA171ADF8D187C1F_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FA171ADF8D187C1F_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC920, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 F3263971756F1A68(::Proto::CodexCreatureTagNumRewardData* BF834F5665C88EA2, ::Proto::CodexCreatureTagNumRewardData* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardData*, ::Proto::CodexCreatureTagNumRewardData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_F3263971756F1A68_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Int32 E7847D37F1A39D8B(::Proto::CodexTagNumRewardData* BF834F5665C88EA2, ::Proto::CodexTagNumRewardData* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::CodexTagNumRewardData*, ::Proto::CodexTagNumRewardData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_E7847D37F1A39D8B_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Int32 F78DBCFE75FA0B46(::Proto::CodexSeasonNumRewardData* BF834F5665C88EA2, ::Proto::CodexSeasonNumRewardData* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::CodexSeasonNumRewardData*, ::Proto::CodexSeasonNumRewardData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_F78DBCFE75FA0B46_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::miHoYo::HYG::CodexDataBase* E2AB9178D995BEB2(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_E2AB9178D995BEB2_OFFSET))(this, F8CB083141D22190);
	}

	::miHoYo::HYG::CodexDataBase* B68933E1322011EE(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_B68933E1322011EE_OFFSET))(this, F8CB083141D22190);
	}

	::miHoYo::HYG::CodexDataBase* B4FEE5AF5762A063(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_B4FEE5AF5762A063_OFFSET))(this, F8CB083141D22190);
	}

	::miHoYo::HYG::CodexDataBase* EA08BCA4D2542E9F(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_EA08BCA4D2542E9F_OFFSET))(this, F8CB083141D22190);
	}

	::miHoYo::HYG::CodexDataBase* A7151CB840121D38(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_A7151CB840121D38_OFFSET))(this, F8CB083141D22190);
	}

	::miHoYo::HYG::CodexDataBase* F989A24D87C4CFCA(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E94400D7AB1C8C0F_F989A24D87C4CFCA_OFFSET))(this, F8CB083141D22190);
	}
};
