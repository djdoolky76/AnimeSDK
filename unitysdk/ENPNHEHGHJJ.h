#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoBuddyStairAnimCorrector; }

#define ENPNHEHGHJJ_EPNEOHPGNOC_OFFSET UNITYSDK_OFFSET(0x12F322D0)
#define ENPNHEHGHJJ_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x12F32060)
#define ENPNHEHGHJJ_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x12F32150)
#define ENPNHEHGHJJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x12F320F0)
#define ENPNHEHGHJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12F32050)

inline static constexpr unsigned int ENPNHEHGHJJ_TypeDefinitionIndex = 89621;

class ENPNHEHGHJJ : public ::System::Object
{
public:
	::MoleMole::MonoBuddyStairAnimCorrector* COLBAGEGFBD; // 0x10
	::System::Boolean BINAFIAEHAG; // 0x18
	::System::Boolean FFOAAECNAKP; // 0x19
	::System::Boolean ANEICOPLOAG; // 0x1A
	::System::Byte _padding0[0x1];
	::System::Int32 GCKFPMAOHHB; // 0x1C
	::System::Int32 DFFDADIHAHJ; // 0x20
	::System::Int32 ACLPLFDJBAI; // 0x24
	::System::Int32 OOBODHCNBEG; // 0x28
	::UnityEngine::Vector3 DLHILHIPLDI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPNHEHGHJJ__CTOR_OFFSET))(this);
	}

	static ::ENPNHEHGHJJ* FMPEKGHEDAM()
	{
		return ((::ENPNHEHGHJJ*(*)())((::PBYTE)hIl2Cpp + ENPNHEHGHJJ_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPNHEHGHJJ_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::ENPNHEHGHJJ* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::ENPNHEHGHJJ*))((::PBYTE)hIl2Cpp + ENPNHEHGHJJ_FOLMBAAKEGP_OFFSET))(EHLAHINFIOF);
	}

	::System::Void EPNEOHPGNOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPNHEHGHJJ_EPNEOHPGNOC_OFFSET))(this);
	}
};
