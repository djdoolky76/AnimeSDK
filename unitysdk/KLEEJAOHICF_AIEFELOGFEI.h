#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

class KLEEJAOHICF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLEEJAOHICF_AIEFELOGFEI_CEIMJMNMKNI_OFFSET UNITYSDK_OFFSET(0x168CFFA0)
#define KLEEJAOHICF_AIEFELOGFEI_EIIKLEMBMJG_OFFSET UNITYSDK_OFFSET(0x168CFFD0)
#define KLEEJAOHICF_AIEFELOGFEI__CTOR_OFFSET UNITYSDK_OFFSET(0x168CFF90)

inline static constexpr unsigned int KLEEJAOHICF_AIEFELOGFEI_TypeDefinitionIndex = 56165;

class KLEEJAOHICF_AIEFELOGFEI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NELPCEJDKHK>* NHDCFHAGDIM; // 0x10
	::KLEEJAOHICF* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_AIEFELOGFEI__CTOR_OFFSET))(this);
	}

	::System::Void CEIMJMNMKNI(::System::Int64 FPKAHLPGPBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + KLEEJAOHICF_AIEFELOGFEI_CEIMJMNMKNI_OFFSET))(this, FPKAHLPGPBG);
	}

	::System::Void EIIKLEMBMJG(::System::String* JKCPBPLHCBD, ::System::Boolean GJGFNJGOFGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KLEEJAOHICF_AIEFELOGFEI_EIIKLEMBMJG_OFFSET))(this, JKCPBPLHCBD, GJGFNJGOFGE);
	}
};
