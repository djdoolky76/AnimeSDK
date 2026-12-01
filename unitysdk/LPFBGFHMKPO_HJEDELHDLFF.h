#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POHFHEDEPIP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class AMNGOFDFJPM;
class LPFBGFHMKPO;
template <typename T> class GANPOKIFOBM_1;

#define LPFBGFHMKPO_HJEDELHDLFF_PKEFOAMMNOP_OFFSET UNITYSDK_OFFSET(0x15F3C590)
#define LPFBGFHMKPO_HJEDELHDLFF__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3C580)

inline static constexpr unsigned int LPFBGFHMKPO_HJEDELHDLFF_TypeDefinitionIndex = 53521;

class LPFBGFHMKPO_HJEDELHDLFF : public ::System::Object
{
public:
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x10
	::AMNGOFDFJPM* LJLCPMHDGCI; // 0x18
	::GANPOKIFOBM_1<::POHFHEDEPIP>* GBCKNEOONMH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HJEDELHDLFF__CTOR_OFFSET))(this);
	}

	::System::Void PKEFOAMMNOP(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HJEDELHDLFF_PKEFOAMMNOP_OFFSET))(this, JKPKOLGAMFD);
	}
};
