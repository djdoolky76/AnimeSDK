#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMMJIOEGPOI.h"
#include "unitysdk/System/Object.h"

class FJPJIGPNPOI;
class FKFLCJFPKEN;

#define PLDHECFAEKE_BIPCMCLMNAM_OFFSET UNITYSDK_OFFSET(0x1FC72B90)
#define PLDHECFAEKE_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1FC8C690)
#define PLDHECFAEKE_PMFEBAFKOOH_OFFSET UNITYSDK_OFFSET(0x1FC8C990)
#define PLDHECFAEKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC8C620)

inline static constexpr unsigned int PLDHECFAEKE_TypeDefinitionIndex = 35016;

class PLDHECFAEKE : public ::System::Object
{
public:
	static ::Il2CppArray<::FKFLCJFPKEN*>** StaticGet_EDCBAODHFLP()
	{
		return (::Il2CppArray<::FKFLCJFPKEN*>**)Il2CppClass::FromTypeDefinitionIndex(PLDHECFAEKE_TypeDefinitionIndex)->GetStaticField(0x2B500);
	}
	static ::Il2CppArray<::FJPJIGPNPOI*>** StaticGet_OGOEPNHBLJM()
	{
		return (::Il2CppArray<::FJPJIGPNPOI*>**)Il2CppClass::FromTypeDefinitionIndex(PLDHECFAEKE_TypeDefinitionIndex)->GetStaticField(0x2B508);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLDHECFAEKE__CCTOR_OFFSET))();
	}

	static ::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLDHECFAEKE_ILENMDENOMI_OFFSET))();
	}

	static ::FKFLCJFPKEN* BIPCMCLMNAM(::LMMJIOEGPOI FMFNCMCILOL)
	{
		return ((::FKFLCJFPKEN*(*)(::LMMJIOEGPOI))((::PBYTE)hIl2Cpp + PLDHECFAEKE_BIPCMCLMNAM_OFFSET))(FMFNCMCILOL);
	}

	static ::FKFLCJFPKEN* PMFEBAFKOOH(::LMMJIOEGPOI FMFNCMCILOL)
	{
		return ((::FKFLCJFPKEN*(*)(::LMMJIOEGPOI))((::PBYTE)hIl2Cpp + PLDHECFAEKE_PMFEBAFKOOH_OFFSET))(FMFNCMCILOL);
	}
};
