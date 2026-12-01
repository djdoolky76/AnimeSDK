#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFJOJOICIBH.h"
#include "unitysdk/ANDNEIAHLAJ.h"
#include "unitysdk/CGJOMILCOGO.h"
#include "unitysdk/GJANJFEAEGI.h"
#include "unitysdk/HEPKALIBECO.h"
#include "unitysdk/IBEKDJFOHJE.h"
#include "unitysdk/INJJBKDGDJK.h"
#include "unitysdk/IOHCPHMBOJN.h"
#include "unitysdk/JIMHOIDJKGO.h"
#include "unitysdk/JPEANIJLLCA.h"
#include "unitysdk/LHNPLGGLIJC.h"
#include "unitysdk/ONIKFJPBLAO.h"
#include "unitysdk/System/ValueType.h"

template <typename T> class CPBMBMHIIOC_1;

#define FNBNIKFACBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x95AA20)
#define FNBNIKFACBH_KLDAHBIMIGN_OFFSET UNITYSDK_OFFSET(0x1F5F9200)

inline static constexpr unsigned int FNBNIKFACBH_TypeDefinitionIndex = 98247;

struct alignas(8) FNBNIKFACBH
{
	::CPBMBMHIIOC_1<::IOHCPHMBOJN>* KAMJLLIIBDB; // 0x10
	::CPBMBMHIIOC_1<::ONIKFJPBLAO>* JHEEDJCBNDP; // 0x18
	::CPBMBMHIIOC_1<::INJJBKDGDJK>* HJBIKHLCFAD; // 0x20
	::CPBMBMHIIOC_1<::HEPKALIBECO>* BFLCHFLECIM; // 0x28
	::CPBMBMHIIOC_1<::GJANJFEAEGI>* BOKFJMJHFKE; // 0x30
	::CPBMBMHIIOC_1<::AFJOJOICIBH>* KGNKDONLKCE; // 0x38
	::CPBMBMHIIOC_1<::JPEANIJLLCA>* KAFHMNMICIM; // 0x40
	::CPBMBMHIIOC_1<::CGJOMILCOGO>* CLHFGLJFFEC; // 0x48
	::CPBMBMHIIOC_1<::ANDNEIAHLAJ>* NCJLJDMDMGN; // 0x50
	::CPBMBMHIIOC_1<::IBEKDJFOHJE>* IHBLMEKNEGA; // 0x58
	::CPBMBMHIIOC_1<::JIMHOIDJKGO>* NJCOHBBGDLF; // 0x60
	::CPBMBMHIIOC_1<::LHNPLGGLIJC>* LIHJIGBELDL; // 0x68

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBNIKFACBH_DISPOSE_OFFSET))(this);
	}

	/*
	static ::FNBNIKFACBH KLDAHBIMIGN(::System::Int32 OMNGCBKIHNC)
	{
		return ((::FNBNIKFACBH(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNBNIKFACBH_KLDAHBIMIGN_OFFSET))(OMNGCBKIHNC);
	}
	*/
};
