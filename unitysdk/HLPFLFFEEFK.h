#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIHGJPDNLHF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class NIKAOFCCHKJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HLPFLFFEEFK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E06DC0)
#define HLPFLFFEEFK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16E07230)
#define HLPFLFFEEFK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16E06FD0)
#define HLPFLFFEEFK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16E07070)
#define HLPFLFFEEFK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E07190)
#define HLPFLFFEEFK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E07110)
#define HLPFLFFEEFK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E073F0)
#define HLPFLFFEEFK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E06D80)
#define HLPFLFFEEFK__CTOR_OFFSET UNITYSDK_OFFSET(0x16E071E0)

inline static constexpr unsigned int HLPFLFFEEFK_TypeDefinitionIndex = 11250;

class HLPFLFFEEFK
{
public:
	::AIHGJPDNLHF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::NIKAOFCCHKJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPFLFFEEFK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NIKAOFCCHKJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NIKAOFCCHKJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_HEOCKCBIPIM_OFFSET))(this);
	}

	::NIKAOFCCHKJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NIKAOFCCHKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NIKAOFCCHKJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NIKAOFCCHKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLPFLFFEEFK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
