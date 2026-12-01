#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAEKMPIAPFJ.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PJIENPDKEDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMMADFDHKCB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1455B4F0)
#define IMMADFDHKCB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1455BED0)
#define IMMADFDHKCB_FNNCHGNAEBM_OFFSET UNITYSDK_OFFSET(0x1455BE20)
#define IMMADFDHKCB_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1455B700)
#define IMMADFDHKCB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1455BC50)
#define IMMADFDHKCB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1455BD80)
#define IMMADFDHKCB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1455BCF0)
#define IMMADFDHKCB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1455B4B0)
#define IMMADFDHKCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1455BDD0)

inline static constexpr unsigned int IMMADFDHKCB_TypeDefinitionIndex = 14182;

class IMMADFDHKCB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PJIENPDKEDB*>*>* AJDJNHKFLAE; // 0x28
	::Il2CppArray<::PJIENPDKEDB*>* LHGKCHCNPEH; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::FAEKMPIAPFJ KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMADFDHKCB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMADFDHKCB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IMMADFDHKCB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + IMMADFDHKCB_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMADFDHKCB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMADFDHKCB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PJIENPDKEDB*>* FNNCHGNAEBM(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::PJIENPDKEDB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IMMADFDHKCB_FNNCHGNAEBM_OFFSET))(this, CGCNECKLAHH);
	}

	::PJIENPDKEDB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PJIENPDKEDB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IMMADFDHKCB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PJIENPDKEDB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PJIENPDKEDB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMADFDHKCB_HEOCKCBIPIM_OFFSET))(this);
	}
};
