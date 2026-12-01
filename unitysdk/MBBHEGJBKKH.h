#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMODADFIBMD.h"
#include "unitysdk/OINHNDFOKJP.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBBHEGJBKKH_LNPLAMNIBAN_OFFSET UNITYSDK_OFFSET(0x1D7E6C30)
#define MBBHEGJBKKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E6C20)

inline static constexpr unsigned int MBBHEGJBKKH_TypeDefinitionIndex = 17448;

class MBBHEGJBKKH : public ::OMODADFIBMD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JMIJKIIGAMA; // 0x70

	::System::Void _ctor(::OINHNDFOKJP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OINHNDFOKJP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MBBHEGJBKKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LNPLAMNIBAN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBHEGJBKKH_LNPLAMNIBAN_OFFSET))(this);
	}
};
