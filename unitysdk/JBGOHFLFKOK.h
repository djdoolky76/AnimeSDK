#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKMOKPLHNFB.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class MCABIKLDMLK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JBGOHFLFKOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C312B0)
#define JBGOHFLFKOK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C316F0)
#define JBGOHFLFKOK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17C31490)
#define JBGOHFLFKOK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C31530)
#define JBGOHFLFKOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C31650)
#define JBGOHFLFKOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C315D0)
#define JBGOHFLFKOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C31270)
#define JBGOHFLFKOK_PEAJFMADOOE_OFFSET UNITYSDK_OFFSET(0x17C31A90)
#define JBGOHFLFKOK__CTOR_OFFSET UNITYSDK_OFFSET(0x17C316A0)

inline static constexpr unsigned int JBGOHFLFKOK_TypeDefinitionIndex = 13436;

class JBGOHFLFKOK
{
public:
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MCABIKLDMLK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::SortedDictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x30
	::FKMOKPLHNFB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGOHFLFKOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_HLAKNAIHFME_OFFSET))(this);
	}

	::MCABIKLDMLK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MCABIKLDMLK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::MCABIKLDMLK*>* PEAJFMADOOE(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::MCABIKLDMLK*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_PEAJFMADOOE_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MCABIKLDMLK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MCABIKLDMLK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGOHFLFKOK_HEOCKCBIPIM_OFFSET))(this);
	}
};
