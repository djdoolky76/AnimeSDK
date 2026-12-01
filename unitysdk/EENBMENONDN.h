#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GINLEDFJKPJ.h"
#include "unitysdk/LEDAOEPLEKB.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EENBMENONDN_BENJJJILABC_OFFSET UNITYSDK_OFFSET(0x168AE570)
#define EENBMENONDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168AE720)
#define EENBMENONDN__CTOR_OFFSET UNITYSDK_OFFSET(0x168AE4C0)

inline static constexpr unsigned int EENBMENONDN_TypeDefinitionIndex = 10160;

class EENBMENONDN : public ::GINLEDFJKPJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* DADHBNPCOOD; // 0xC8

	::System::Void _ctor(::LEDAOEPLEKB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LEDAOEPLEKB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EENBMENONDN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void BENJJJILABC(::System::String* KKABHMOJBOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EENBMENONDN_BENJJJILABC_OFFSET))(this, KKABHMOJBOE);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENBMENONDN_PJOICDKBJKE_OFFSET))(this);
	}
};
