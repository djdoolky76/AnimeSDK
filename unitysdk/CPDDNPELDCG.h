#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECDJHIPNNJ.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CPDDNPELDCG_KLKIKHGNKJF_OFFSET UNITYSDK_OFFSET(0x1299B2C0)
#define CPDDNPELDCG_LNFCBOPIFJF_OFFSET UNITYSDK_OFFSET(0x1299B370)
#define CPDDNPELDCG_PMLOLMBDADB_OFFSET UNITYSDK_OFFSET(0x1299B2B0)
#define CPDDNPELDCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1299B270)

inline static constexpr unsigned int CPDDNPELDCG_TypeDefinitionIndex = 78703;

class CPDDNPELDCG : public ::HECDJHIPNNJ
{
public:
	::System::String* JDMODBFKIFE; // 0x38
	::System::Double GODHLIEOMOH; // 0x40
	::System::Int32 _JMCJPIPFHDE_k__BackingField; // 0x48

	::System::Void _ctor(::System::String* NFINLOIGKDH, ::System::Double HPILIAKKAAI, ::System::Double EKLNBFKHIGB, ::System::Double HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + CPDDNPELDCG__CTOR_OFFSET))(this, NFINLOIGKDH, HPILIAKKAAI, EKLNBFKHIGB, HNADDAHLIFJ);
	}

	::System::Void PMLOLMBDADB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPDDNPELDCG_PMLOLMBDADB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KLKIKHGNKJF(::System::Func_2<::System::String*, ::System::Int32>* OJGKIDNPABG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CPDDNPELDCG_KLKIKHGNKJF_OFFSET))(this, OJGKIDNPABG);
	}

	::System::Int32 LNFCBOPIFJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPDDNPELDCG_LNFCBOPIFJF_OFFSET))(this);
	}
};
