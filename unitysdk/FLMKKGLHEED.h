#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPOHAFCJLN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class DLLKNAPMMIH;
class GOJMCLOKBFB;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLMKKGLHEED_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14537A20)
#define FLMKKGLHEED_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14538C90)
#define FLMKKGLHEED_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x14537E80)
#define FLMKKGLHEED_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14538BF0)
#define FLMKKGLHEED_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14538B50)
#define FLMKKGLHEED_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14537C30)
#define FLMKKGLHEED_JMPFDIHNPJI_OFFSET UNITYSDK_OFFSET(0x14538E50)
#define FLMKKGLHEED_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145379E0)
#define FLMKKGLHEED_OODKCKHPFMH_OFFSET UNITYSDK_OFFSET(0x14537E90)
#define FLMKKGLHEED__CTOR_OFFSET UNITYSDK_OFFSET(0x14538BA0)

inline static constexpr unsigned int FLMKKGLHEED_TypeDefinitionIndex = 12835;

class FLMKKGLHEED
{
public:
	::Il2CppArray<::GOJMCLOKBFB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MEPOHAFCJLN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* PDLMPOKGBJG; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMKKGLHEED__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMKKGLHEED_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FLMKKGLHEED_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMKKGLHEED_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FLMKKGLHEED_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMKKGLHEED_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void OODKCKHPFMH(::System::Func_2<::DLLKNAPMMIH*, ::System::Boolean>* OLCBABLMOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::DLLKNAPMMIH*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FLMKKGLHEED_OODKCKHPFMH_OFFSET))(this, OLCBABLMOKO);
	}

	::GOJMCLOKBFB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GOJMCLOKBFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLMKKGLHEED_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GOJMCLOKBFB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GOJMCLOKBFB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMKKGLHEED_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GOJMCLOKBFB*>* JMPFDIHNPJI(::System::Int32 DIOFGENONAE, ::System::Int32 BMNFIJPAAEN)
	{
		return ((::System::Collections::Generic::List_1<::GOJMCLOKBFB*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLMKKGLHEED_JMPFDIHNPJI_OFFSET))(this, DIOFGENONAE, BMNFIJPAAEN);
	}
};
