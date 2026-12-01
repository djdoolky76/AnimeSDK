#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_MNEHOKCCCOJ_GCNJIGGJGJD_OFFSET UNITYSDK_OFFSET(0x18EFA3F0)
#define JHDGHICBACC_MNEHOKCCCOJ_NHFADKMJAML_OFFSET UNITYSDK_OFFSET(0x18EFA380)
#define JHDGHICBACC_MNEHOKCCCOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFA370)

inline static constexpr unsigned int JHDGHICBACC_MNEHOKCCCOJ_TypeDefinitionIndex = 91632;

class JHDGHICBACC_MNEHOKCCCOJ : public ::System::Object
{
public:
	::System::Action_2<::System::Int32, ::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action_1<::System::UInt64>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_MNEHOKCCCOJ__CTOR_OFFSET))(this);
	}

	::System::Void NHFADKMJAML(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MNEHOKCCCOJ_NHFADKMJAML_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GCNJIGGJGJD(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MNEHOKCCCOJ_GCNJIGGJGJD_OFFSET))(this, CEJDBPLDPBK);
	}
};
