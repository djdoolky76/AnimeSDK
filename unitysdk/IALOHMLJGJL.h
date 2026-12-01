#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class NIKBLNEMPII;
class PLAAJECJICF;
namespace System { class EventArgs; }
template <typename T> class PGMHFOFPNIN_1;

#define IALOHMLJGJL_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x11665D50)
#define IALOHMLJGJL_AKFGHNKBGPP_OFFSET UNITYSDK_OFFSET(0x11666170)
#define IALOHMLJGJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11665AE0)
#define IALOHMLJGJL_DMMKILCHHGF_OFFSET UNITYSDK_OFFSET(0x11666100)
#define IALOHMLJGJL_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x11665DA0)
#define IALOHMLJGJL_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x11665D10)
#define IALOHMLJGJL_ILLEINLALKC_OFFSET UNITYSDK_OFFSET(0x116665A0)
#define IALOHMLJGJL__CTOR_OFFSET UNITYSDK_OFFSET(0x11665340)

inline static constexpr unsigned int IALOHMLJGJL_TypeDefinitionIndex = 55739;

class IALOHMLJGJL : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* NJLPFAHAFDJ; // 0x10
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x18
	::Foundation::ViewObject::GroupMemberIdentifier LMHGIOEPOKI; // 0x20
	::System::Boolean GBLDPNPIABH; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 DIOFGENONAE; // 0x2C

	::System::Void _ctor(::PLAAJECJICF* JKKGPGEJADN)
	{
		return ((::System::Void(*)(::PVOID, ::PLAAJECJICF*))((::PBYTE)hIl2Cpp + IALOHMLJGJL__CTOR_OFFSET))(this, JKKGPGEJADN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALOHMLJGJL_DISPOSE_OFFSET))(this);
	}

	::System::UInt64 HHFNKCHFEDN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + IALOHMLJGJL_HHFNKCHFEDN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::PLAAJECJICF* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::PLAAJECJICF*))((::PBYTE)hIl2Cpp + IALOHMLJGJL_AFLDMKGDCAN_OFFSET))(this, BABNIKIAOHL);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + IALOHMLJGJL_DMPPFLBDGIJ_OFFSET))(this);
	}

	::System::Void DMMKILCHHGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALOHMLJGJL_DMMKILCHHGF_OFFSET))(this);
	}

	::System::Void AKFGHNKBGPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALOHMLJGJL_AKFGHNKBGPP_OFFSET))(this);
	}

	::System::Void ILLEINLALKC(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IALOHMLJGJL_ILLEINLALKC_OFFSET))(this, CCPFNEJPEPE);
	}
};
