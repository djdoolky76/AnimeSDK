#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEKEGNMDCMN.h"
#include "unitysdk/System/Object.h"

class NEIFEBJOJJC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FPCDPGGKGFD_GPLKBMEIOIP_OFFSET UNITYSDK_OFFSET(0x13B71BB0)
#define FPCDPGGKGFD_HJJNFJNFAJG_OFFSET UNITYSDK_OFFSET(0x13B71A60)
#define FPCDPGGKGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x13B71340)

inline static constexpr unsigned int FPCDPGGKGFD_TypeDefinitionIndex = 44285;

class FPCDPGGKGFD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NEIFEBJOJJC*>* BJBLOHAPBID; // 0x10
	::System::Int32 ENAMPHDPHPE; // 0x18

	::System::Void _ctor(::System::Int32 PDKDJEEIKFD, ::System::Collections::Generic::Dictionary_2<::NEKEGNMDCMN, ::System::Int32>* GAICOJDEADL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::NEKEGNMDCMN, ::System::Int32>*))((::PBYTE)hIl2Cpp + FPCDPGGKGFD__CTOR_OFFSET))(this, PDKDJEEIKFD, GAICOJDEADL);
	}

	::NEIFEBJOJJC* HJJNFJNFAJG(::NEKEGNMDCMN AJCMKGELHAN)
	{
		return ((::NEIFEBJOJJC*(*)(::PVOID, ::NEKEGNMDCMN))((::PBYTE)hIl2Cpp + FPCDPGGKGFD_HJJNFJNFAJG_OFFSET))(this, AJCMKGELHAN);
	}

	::System::Boolean GPLKBMEIOIP(::NEKEGNMDCMN AJCMKGELHAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::NEKEGNMDCMN))((::PBYTE)hIl2Cpp + FPCDPGGKGFD_GPLKBMEIOIP_OFFSET))(this, AJCMKGELHAN);
	}
};
