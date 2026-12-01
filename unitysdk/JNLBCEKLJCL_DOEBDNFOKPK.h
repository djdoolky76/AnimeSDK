#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFLECJCLMOM.h"
#include "unitysdk/JHHOAFFPMGI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueTuple_2.h"

class CLBCAAJKIFJ;
class JNLBCEKLJCL;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JNLBCEKLJCL_DOEBDNFOKPK_NHOCOOFKEHM_OFFSET UNITYSDK_OFFSET(0x16B6ADF0)
#define JNLBCEKLJCL_DOEBDNFOKPK_PBFOMNFBELJ_OFFSET UNITYSDK_OFFSET(0x16B6ADA0)
#define JNLBCEKLJCL_DOEBDNFOKPK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B6AD90)

inline static constexpr unsigned int JNLBCEKLJCL_DOEBDNFOKPK_TypeDefinitionIndex = 86664;

class JNLBCEKLJCL_DOEBDNFOKPK : public ::System::Object
{
public:
	::JHHOAFFPMGI GJAIDBBKNBF; // 0x10
	::JNLBCEKLJCL* FNBOEMNMCMG; // 0x30
	::System::Collections::Generic::IReadOnlyList_1<::HFLECJCLMOM>* KKFPJLHHIOO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_DOEBDNFOKPK__CTOR_OFFSET))(this);
	}

	::System::Void PBFOMNFBELJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_DOEBDNFOKPK_PBFOMNFBELJ_OFFSET))(this);
	}

	::System::ValueTuple_2<::JHHOAFFPMGI, ::System::Collections::Generic::List_1<::HFLECJCLMOM>*> NHOCOOFKEHM(::System::Collections::Generic::KeyValuePair_2<::JHHOAFFPMGI, ::CLBCAAJKIFJ*> LDJPOHFEHGB)
	{
		return ((::System::ValueTuple_2<::JHHOAFFPMGI, ::System::Collections::Generic::List_1<::HFLECJCLMOM>*>(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::JHHOAFFPMGI, ::CLBCAAJKIFJ*>))((::PBYTE)hIl2Cpp + JNLBCEKLJCL_DOEBDNFOKPK_NHOCOOFKEHM_OFFSET))(this, LDJPOHFEHGB);
	}
};
