#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EAMPOMGKFOD;
class LJDIINHILLF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCACNIFEGGD_BONIELBBCHI_OFFSET UNITYSDK_OFFSET(0x1FE8D9F0)
#define BCACNIFEGGD_FEHPIKGAAIF_OFFSET UNITYSDK_OFFSET(0x1FE8B610)
#define BCACNIFEGGD_HLAMBOPKEGB_OFFSET UNITYSDK_OFFSET(0x1FE8BBC0)
#define BCACNIFEGGD_KNAONKKJPGI_OFFSET UNITYSDK_OFFSET(0x1FE8BA70)

inline static constexpr unsigned int BCACNIFEGGD_TypeDefinitionIndex = 98364;

class BCACNIFEGGD : public ::System::Object
{
public:
	static ::System::Int32 FEHPIKGAAIF(::EAMPOMGKFOD* BPCOEFHKJDL)
	{
		return ((::System::Int32(*)(::EAMPOMGKFOD*))((::PBYTE)hIl2Cpp + BCACNIFEGGD_FEHPIKGAAIF_OFFSET))(BPCOEFHKJDL);
	}

	static ::System::Boolean KNAONKKJPGI(::EAMPOMGKFOD* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::EAMPOMGKFOD*))((::PBYTE)hIl2Cpp + BCACNIFEGGD_KNAONKKJPGI_OFFSET))(BPCOEFHKJDL);
	}

	static ::LJDIINHILLF* HLAMBOPKEGB(::EAMPOMGKFOD* BPCOEFHKJDL, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CFJKFIEKMPE)
	{
		return ((::LJDIINHILLF*(*)(::EAMPOMGKFOD*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + BCACNIFEGGD_HLAMBOPKEGB_OFFSET))(BPCOEFHKJDL, CFJKFIEKMPE);
	}

	static ::System::Boolean BONIELBBCHI(::EAMPOMGKFOD* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::EAMPOMGKFOD*))((::PBYTE)hIl2Cpp + BCACNIFEGGD_BONIELBBCHI_OFFSET))(BPCOEFHKJDL);
	}
};
