#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGKKPBMEKBF_DDDCLEFCBFL.h"
#include "unitysdk/Foundation/FTuple_1.h"
#include "unitysdk/IGKKPBMEKBF_DBLMMEHDPJN.h"

class IGKKPBMEKBF;
class IGKKPBMEKBF_NIMOGACGMAF;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGKKPBMEKBF_JFCJLADKHAG_OPFHKMAIMOK_OFFSET UNITYSDK_OFFSET(0x1A1356F0)
#define IGKKPBMEKBF_JFCJLADKHAG_PABIHHHOFOD_OFFSET UNITYSDK_OFFSET(0x1A1358D0)
#define IGKKPBMEKBF_JFCJLADKHAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A135660)

inline static constexpr unsigned int IGKKPBMEKBF_JFCJLADKHAG_TypeDefinitionIndex = 92926;

class IGKKPBMEKBF_JFCJLADKHAG : public ::IGKKPBMEKBF_DDDCLEFCBFL
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JNDOBJJMCDI; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* GAMGGEPHCCG; // 0x28

	::System::Void _ctor(::IGKKPBMEKBF_DBLMMEHDPJN PHHDCIKMJBO, ::System::Collections::Generic::List_1<::System::Int32>* IKKOGGOCHFB)
	{
		return ((::System::Void(*)(::PVOID, ::IGKKPBMEKBF_DBLMMEHDPJN, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_JFCJLADKHAG__CTOR_OFFSET))(this, PHHDCIKMJBO, IKKOGGOCHFB);
	}

	::System::Void OPFHKMAIMOK(::IGKKPBMEKBF_NIMOGACGMAF* GDNNCNNHOIB, ::Foundation::FTuple_1<::IGKKPBMEKBF*>& CCJDKJIIALE)
	{
		return ((::System::Void(*)(::PVOID, ::IGKKPBMEKBF_NIMOGACGMAF*, ::Foundation::FTuple_1<::IGKKPBMEKBF*>&))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_JFCJLADKHAG_OPFHKMAIMOK_OFFSET))(this, GDNNCNNHOIB, CCJDKJIIALE);
	}

	::System::Void PABIHHHOFOD(::System::Int32 POEGBGEFHLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGKKPBMEKBF_JFCJLADKHAG_PABIHHHOFOD_OFFSET))(this, POEGBGEFHLK);
	}
};
