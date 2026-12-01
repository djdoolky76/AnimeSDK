#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JGGLKGCDHGC;
class PDPJNKIHJJM;

#define LIJPKJANEGA_ECLHLEEOKKL_LJHKGKOMGHC_OFFSET UNITYSDK_OFFSET(0x12E51660)
#define LIJPKJANEGA_ECLHLEEOKKL_OGHACALFPLO_OFFSET UNITYSDK_OFFSET(0x12E51640)
#define LIJPKJANEGA_ECLHLEEOKKL__CTOR_OFFSET UNITYSDK_OFFSET(0x12E51630)

inline static constexpr unsigned int LIJPKJANEGA_ECLHLEEOKKL_TypeDefinitionIndex = 89828;

class LIJPKJANEGA_ECLHLEEOKKL : public ::System::Object
{
public:
	::System::Boolean AEIFIFDHNBJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_ECLHLEEOKKL__CTOR_OFFSET))(this);
	}

	::System::Void OGHACALFPLO(::PDPJNKIHJJM* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::PDPJNKIHJJM*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_ECLHLEEOKKL_OGHACALFPLO_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void LJHKGKOMGHC(::JGGLKGCDHGC* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::JGGLKGCDHGC*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_ECLHLEEOKKL_LJHKGKOMGHC_OFFSET))(this, CKIBKCOOHPF);
	}
};
