#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDKDOJKNCGJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GOPMHBOCDJG.h"

class KLGLEKCNPCB;

#define PILPHLGLLAO_KCEOGNCCPJG_1_OFFSET UNITYSDK_OFFSET(0x21469CB0)
#define PILPHLGLLAO_KCEOGNCCPJG_OFFSET UNITYSDK_OFFSET(0x21469B70)
#define PILPHLGLLAO_KNLFLPAKPPP_OFFSET UNITYSDK_OFFSET(0x21469C10)
#define PILPHLGLLAO_MMKMIAOMFPN_OFFSET UNITYSDK_OFFSET(0x21469D90)

inline static constexpr unsigned int PILPHLGLLAO_TypeDefinitionIndex = 98993;

class PILPHLGLLAO : public ::System::Object
{
public:
	static ::Il2CppArray<::BDKDOJKNCGJ>** StaticGet_BEPCLPAGDNP()
	{
		return (::Il2CppArray<::BDKDOJKNCGJ>**)Il2CppClass::FromTypeDefinitionIndex(PILPHLGLLAO_TypeDefinitionIndex)->GetStaticField(0x56390);
	}

	static ::System::Void KCEOGNCCPJG(::Il2CppArray<::BDKDOJKNCGJ>* AFEJOGDCPFI, ::System::Int32 BIOCAHKFBAA, ::System::Boolean NEHHFODJMMC, ::System::Boolean AEGJACPEOBI, ::System::Boolean NEFEEGGPEJJ)
	{
		return ((::System::Void(*)(::Il2CppArray<::BDKDOJKNCGJ>*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PILPHLGLLAO_KCEOGNCCPJG_OFFSET))(AFEJOGDCPFI, BIOCAHKFBAA, NEHHFODJMMC, AEGJACPEOBI, NEFEEGGPEJJ);
	}

	static ::System::Void KNLFLPAKPPP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PILPHLGLLAO_KNLFLPAKPPP_OFFSET))();
	}

	static ::System::Void KCEOGNCCPJG_1(::System::Int32 BIOCAHKFBAA, ::System::Boolean NEHHFODJMMC, ::System::Boolean AEGJACPEOBI, ::System::Boolean NEFEEGGPEJJ)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PILPHLGLLAO_KCEOGNCCPJG_1_OFFSET))(BIOCAHKFBAA, NEHHFODJMMC, AEGJACPEOBI, NEFEEGGPEJJ);
	}

	static ::GOPMHBOCDJG MMKMIAOMFPN(::KLGLEKCNPCB* PNMLFOHMILP)
	{
		return ((::GOPMHBOCDJG(*)(::KLGLEKCNPCB*))((::PBYTE)hIl2Cpp + PILPHLGLLAO_MMKMIAOMFPN_OFFSET))(PNMLFOHMILP);
	}
};
