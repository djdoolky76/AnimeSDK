#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EPropertyType.h"
#include "unitysdk/System/Object.h"

class JFDLDJCEDKD;
class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MLNPNJKFCLA_GNHMCOOBBAH_OFFSET UNITYSDK_OFFSET(0x15EC36A0)
#define MLNPNJKFCLA_NBBOHLGAEMG_OFFSET UNITYSDK_OFFSET(0x15EC32A0)
#define MLNPNJKFCLA_OGCHNIEMHKO_OFFSET UNITYSDK_OFFSET(0x15EC33C0)
#define MLNPNJKFCLA_PEEIOGLAJBL_OFFSET UNITYSDK_OFFSET(0x15EC2F70)

inline static constexpr unsigned int MLNPNJKFCLA_TypeDefinitionIndex = 88006;

class MLNPNJKFCLA : public ::System::Object
{
public:
	static ::System::Void PEEIOGLAJBL(::JFDLDJCEDKD* ILGPDHPKKMC, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* AICAICIAHMK)
	{
		return ((::System::Void(*)(::JFDLDJCEDKD*, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MLNPNJKFCLA_PEEIOGLAJBL_OFFSET))(ILGPDHPKKMC, AICAICIAHMK);
	}

	static ::System::Void NBBOHLGAEMG(::JFDLDJCEDKD* ILGPDHPKKMC, ::System::Int32 LEPHFCOKEND)
	{
		return ((::System::Void(*)(::JFDLDJCEDKD*, ::System::Int32))((::PBYTE)hIl2Cpp + MLNPNJKFCLA_NBBOHLGAEMG_OFFSET))(ILGPDHPKKMC, LEPHFCOKEND);
	}

	static ::System::Void OGCHNIEMHKO(::JFDLDJCEDKD* ILGPDHPKKMC, ::LLCDNGJDBDO* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::JFDLDJCEDKD*, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MLNPNJKFCLA_OGCHNIEMHKO_OFFSET))(ILGPDHPKKMC, NLIGAOIEMNM);
	}

	static ::System::Void GNHMCOOBBAH(::JFDLDJCEDKD* ILGPDHPKKMC, ::Share::EPropertyType MHHECCPBKIE)
	{
		return ((::System::Void(*)(::JFDLDJCEDKD*, ::Share::EPropertyType))((::PBYTE)hIl2Cpp + MLNPNJKFCLA_GNHMCOOBBAH_OFFSET))(ILGPDHPKKMC, MHHECCPBKIE);
	}
};
