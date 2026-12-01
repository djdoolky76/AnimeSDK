#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAAIFOCOGDJ;
class DMEKBAPMBHA;
class KMEBODNFNFN;

#define NFANPHAIJII_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1FCABB90)
#define NFANPHAIJII_INHBOJEMOGB_OFFSET UNITYSDK_OFFSET(0x1FCABC50)

inline static constexpr unsigned int NFANPHAIJII_TypeDefinitionIndex = 97317;

class NFANPHAIJII : public ::System::Object
{
public:
	static ::KMEBODNFNFN* AOMOFJPKLFK(::DMEKBAPMBHA* HBJOMBHDEDL, ::System::Int32 BEPFMHFNMJF, ::System::Int32 ABNJALBKMDJ, ::System::Boolean FNLHGOEAGFJ)
	{
		return ((::KMEBODNFNFN*(*)(::DMEKBAPMBHA*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NFANPHAIJII_AOMOFJPKLFK_OFFSET))(HBJOMBHDEDL, BEPFMHFNMJF, ABNJALBKMDJ, FNLHGOEAGFJ);
	}

	static ::Il2CppArray<::BAAIFOCOGDJ*>* INHBOJEMOGB(::DMEKBAPMBHA* HBJOMBHDEDL)
	{
		return ((::Il2CppArray<::BAAIFOCOGDJ*>*(*)(::DMEKBAPMBHA*))((::PBYTE)hIl2Cpp + NFANPHAIJII_INHBOJEMOGB_OFFSET))(HBJOMBHDEDL);
	}
};
