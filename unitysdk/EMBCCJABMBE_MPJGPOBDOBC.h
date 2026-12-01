#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class EMBCCJABMBE;
class FNNGPGNPAME;
class NBMFDPEJCCL;
class OFIKNGFFHBL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EMBCCJABMBE_MPJGPOBDOBC_CDLIDCJAOBB_OFFSET UNITYSDK_OFFSET(0x154D23A0)
#define EMBCCJABMBE_MPJGPOBDOBC_DLBLILPDNKM_OFFSET UNITYSDK_OFFSET(0x154D2370)
#define EMBCCJABMBE_MPJGPOBDOBC_GDCGDNILPOL_OFFSET UNITYSDK_OFFSET(0x154D2340)
#define EMBCCJABMBE_MPJGPOBDOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x154D2330)

inline static constexpr unsigned int EMBCCJABMBE_MPJGPOBDOBC_TypeDefinitionIndex = 91365;

class EMBCCJABMBE_MPJGPOBDOBC : public ::System::Object
{
public:
	::System::Func_2<::NBMFDPEJCCL*, ::System::Boolean>* NOIIAPNGPJO; // 0x10
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x18
	::System::Int32 AKCIJDJKBPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MPJGPOBDOBC__CTOR_OFFSET))(this);
	}

	::System::Void GDCGDNILPOL(::FNNGPGNPAME* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MPJGPOBDOBC_GDCGDNILPOL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DLBLILPDNKM(::OFIKNGFFHBL* KNIJMGMHKNA, ::OFIKNGFFHBL* GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MPJGPOBDOBC_DLBLILPDNKM_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	::System::Nullable_1<::System::Boolean> CDLIDCJAOBB(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MPJGPOBDOBC_CDLIDCJAOBB_OFFSET))(this, LIAKPCCGNHN);
	}
};
