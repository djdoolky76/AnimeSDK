#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAFKILEIAEA.h"

class FECJJIGIFCE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAMIMECFKCE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149EAE10)
#define EAMIMECFKCE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149EB140)
#define EAMIMECFKCE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149EB800)
#define EAMIMECFKCE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149EB0A0)
#define EAMIMECFKCE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149EB020)
#define EAMIMECFKCE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149EB8A0)
#define EAMIMECFKCE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149EADD0)
#define EAMIMECFKCE_PJLBPFPLEEB_OFFSET UNITYSDK_OFFSET(0x149EB300)
#define EAMIMECFKCE__CTOR_OFFSET UNITYSDK_OFFSET(0x149EB0F0)

inline static constexpr unsigned int EAMIMECFKCE_TypeDefinitionIndex = 16080;

class EAMIMECFKCE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::LAFKILEIAEA KCEHKENCMFF; // 0x28
	::Il2CppArray<::FECJJIGIFCE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMIMECFKCE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMIMECFKCE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EAMIMECFKCE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMIMECFKCE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMIMECFKCE_HLAKNAIHFME_OFFSET))(this);
	}

	::FECJJIGIFCE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FECJJIGIFCE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAMIMECFKCE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::FECJJIGIFCE*>* PJLBPFPLEEB(::System::Int32 ILIBKPDPLCJ)
	{
		return ((::System::Collections::Generic::List_1<::FECJJIGIFCE*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAMIMECFKCE_PJLBPFPLEEB_OFFSET))(this, ILIBKPDPLCJ);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FECJJIGIFCE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FECJJIGIFCE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMIMECFKCE_HEOCKCBIPIM_OFFSET))(this);
	}

	::FECJJIGIFCE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FECJJIGIFCE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAMIMECFKCE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
