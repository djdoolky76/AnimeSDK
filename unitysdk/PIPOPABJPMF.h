#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;
class MBEPEBFDHGC_PCJCEHDJBLO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIPOPABJPMF_BADNOPOBMBD_OFFSET UNITYSDK_OFFSET(0x14A903A0)
#define PIPOPABJPMF_CMJACGGJLBC_OFFSET UNITYSDK_OFFSET(0x14A90400)
#define PIPOPABJPMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A90480)
#define PIPOPABJPMF__CTOR_OFFSET UNITYSDK_OFFSET(0x14A90470)

inline static constexpr unsigned int PIPOPABJPMF_TypeDefinitionIndex = 84502;

class PIPOPABJPMF : public ::System::Object
{
public:
	static ::PIPOPABJPMF** StaticGet_OCOGCJIGNDN()
	{
		return (::PIPOPABJPMF**)Il2CppClass::FromTypeDefinitionIndex(PIPOPABJPMF_TypeDefinitionIndex)->GetStaticField(0x3B280);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPOPABJPMF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIPOPABJPMF__CCTOR_OFFSET))();
	}

	::System::Void BADNOPOBMBD(::LHBJBALOCAD* BCEPDKEODDN, ::System::Boolean IGINEAEDMOF, ::System::Boolean GBEAPGBNOCG)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PIPOPABJPMF_BADNOPOBMBD_OFFSET))(this, BCEPDKEODDN, IGINEAEDMOF, GBEAPGBNOCG);
	}

	::System::Void CMJACGGJLBC(::LHBJBALOCAD* BCEPDKEODDN, ::MBEPEBFDHGC_HIBGLJIDNBK* LHPEHKBGLPD, ::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK, ::System::Collections::Generic::List_1<::System::UInt16>* DGGLNALLHID, ::MBEPEBFDHGC_PCJCEHDJBLO* DCLIGEOLDBJ)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*, ::MBEPEBFDHGC_HIBGLJIDNBK*, ::MBEPEBFDHGC_HDDFEHJDLOC*, ::System::Collections::Generic::List_1<::System::UInt16>*, ::MBEPEBFDHGC_PCJCEHDJBLO*))((::PBYTE)hIl2Cpp + PIPOPABJPMF_CMJACGGJLBC_OFFSET))(this, BCEPDKEODDN, LHPEHKBGLPD, HCJBPBDEPJK, DGGLNALLHID, DCLIGEOLDBJ);
	}
};
