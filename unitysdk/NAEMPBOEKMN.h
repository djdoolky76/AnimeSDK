#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/Coroutine/Segment.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAEMPBOEKMN_BJADCHEHGBB_OFFSET UNITYSDK_OFFSET(0x16AC49D0)
#define NAEMPBOEKMN_BNEJNNCJKII_OFFSET UNITYSDK_OFFSET(0x16AC44D0)
#define NAEMPBOEKMN_EECHJCDFKKG_OFFSET UNITYSDK_OFFSET(0x16AC4230)
#define NAEMPBOEKMN_EHOPIPGOHPB_OFFSET UNITYSDK_OFFSET(0x16AC4560)
#define NAEMPBOEKMN_GLELCCMNHJD_OFFSET UNITYSDK_OFFSET(0x16AC40B0)
#define NAEMPBOEKMN_LCGLOBAGKKG_OFFSET UNITYSDK_OFFSET(0x16AC4AF0)
#define NAEMPBOEKMN_NGCAHICDJKK_OFFSET UNITYSDK_OFFSET(0x16AC4600)
#define NAEMPBOEKMN_NOHNACOABCA_OFFSET UNITYSDK_OFFSET(0x16AC4700)
#define NAEMPBOEKMN_OONCPHLOKIN_OFFSET UNITYSDK_OFFSET(0x16AC42E0)
#define NAEMPBOEKMN_PCBEMIADJOP_OFFSET UNITYSDK_OFFSET(0x16AC4D50)
#define NAEMPBOEKMN_PDCGKLEJBIL_OFFSET UNITYSDK_OFFSET(0x16AC4350)
#define NAEMPBOEKMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16AC40A0)

inline static constexpr unsigned int NAEMPBOEKMN_TypeDefinitionIndex = 40801;

class NAEMPBOEKMN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Coroutine::CoroutineHandle>* FLCOFFAIDJD; // 0x10
	::System::Collections::Generic::List_1<::Foundation::Coroutine::CoroutineHandle>* JBKHHMBHIGJ; // 0x18
	::Foundation::Coroutine::CoroutineHandle MMLGIOJKKPL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN__CTOR_OFFSET))(this);
	}

	::System::Void GLELCCMNHJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_GLELCCMNHJD_OFFSET))(this);
	}

	::System::Void EECHJCDFKKG(::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Coroutine::CoroutineHandle))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_EECHJCDFKKG_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void OONCPHLOKIN(::System::Single CPEPAIMGIKF, ::System::Action* EACOHLOEBFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_OONCPHLOKIN_OFFSET))(this, CPEPAIMGIKF, EACOHLOEBFD);
	}

	::System::Void BNEJNNCJKII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_BNEJNNCJKII_OFFSET))(this);
	}

	::System::Void EHOPIPGOHPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_EHOPIPGOHPB_OFFSET))(this);
	}

	::Foundation::Coroutine::CoroutineHandle NGCAHICDJKK(::System::Collections::Generic::IEnumerator_1<::System::Single>* HHMDMBNAEBM)
	{
		return ((::Foundation::Coroutine::CoroutineHandle(*)(::PVOID, ::System::Collections::Generic::IEnumerator_1<::System::Single>*))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_NGCAHICDJKK_OFFSET))(this, HHMDMBNAEBM);
	}

	::Foundation::Coroutine::CoroutineHandle NOHNACOABCA(::System::Nullable_1<::System::Int32> GDNBCIDDGGF, ::System::Single CPEPAIMGIKF, ::System::Action* EEGJLNBJNBI, ::Foundation::Coroutine::Segment FFMOHAECFLJ, ::System::Boolean DJNIEHIPIEJ)
	{
		return ((::Foundation::Coroutine::CoroutineHandle(*)(::PVOID, ::System::Nullable_1<::System::Int32>, ::System::Single, ::System::Action*, ::Foundation::Coroutine::Segment, ::System::Boolean))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_NOHNACOABCA_OFFSET))(this, GDNBCIDDGGF, CPEPAIMGIKF, EEGJLNBJNBI, FFMOHAECFLJ, DJNIEHIPIEJ);
	}

	::System::Void LCGLOBAGKKG(::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB, ::System::Single CPEPAIMGIKF, ::System::Action* EEGJLNBJNBI, ::Foundation::Coroutine::Segment FFMOHAECFLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Coroutine::CoroutineHandle, ::System::Single, ::System::Action*, ::Foundation::Coroutine::Segment))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_LCGLOBAGKKG_OFFSET))(this, GLOKBHBFPLB, CPEPAIMGIKF, EEGJLNBJNBI, FFMOHAECFLJ);
	}

	::System::Void PCBEMIADJOP(::System::Int32 GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_PCBEMIADJOP_OFFSET))(this, GDNBCIDDGGF);
	}

	::Foundation::Coroutine::CoroutineHandle PDCGKLEJBIL(::System::Single CPEPAIMGIKF, ::System::Action* EEGJLNBJNBI, ::Foundation::Coroutine::Segment FFMOHAECFLJ)
	{
		return ((::Foundation::Coroutine::CoroutineHandle(*)(::PVOID, ::System::Single, ::System::Action*, ::Foundation::Coroutine::Segment))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_PDCGKLEJBIL_OFFSET))(this, CPEPAIMGIKF, EEGJLNBJNBI, FFMOHAECFLJ);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Coroutine::CoroutineHandle>* BJADCHEHGBB()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Coroutine::CoroutineHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_BJADCHEHGBB_OFFSET))(this);
	}
};
