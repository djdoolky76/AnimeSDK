#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace System { class EventArgs; }

#define GJJMNIBBAKG_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x198B3C00)
#define GJJMNIBBAKG_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x198B40F0)
#define GJJMNIBBAKG_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x198B4060)
#define GJJMNIBBAKG_ILHNKFDINBD_OFFSET UNITYSDK_OFFSET(0x198B4190)
#define GJJMNIBBAKG_JBAAHAJCELM_OFFSET UNITYSDK_OFFSET(0x198B3C10)
#define GJJMNIBBAKG_LNGEAACMLEP_1_OFFSET UNITYSDK_OFFSET(0x198B37F0)
#define GJJMNIBBAKG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x198B3780)
#define GJJMNIBBAKG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x198B3600)
#define GJJMNIBBAKG_START_OFFSET UNITYSDK_OFFSET(0x198B3380)
#define GJJMNIBBAKG__CTOR_OFFSET UNITYSDK_OFFSET(0x198B3B90)

inline static constexpr unsigned int GJJMNIBBAKG_TypeDefinitionIndex = 83511;

class GJJMNIBBAKG : public ::MKBOBACNCGM
{
public:
	::MoleMole::UIHollowChessboard3DModelController* LLCBACLKGFE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJMNIBBAKG__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_ONDESTROY_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void JBAAHAJCELM(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_JBAAHAJCELM_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ILHNKFDINBD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_ILHNKFDINBD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void LNGEAACMLEP_1(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GJJMNIBBAKG_LNGEAACMLEP_1_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}
};
