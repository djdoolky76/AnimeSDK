#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABCDHIJDEGJ.h"

class PDCKGEPIIOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIKKIMEILNB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA003A0)
#define MIKKIMEILNB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA009F0)
#define MIKKIMEILNB_DPMIOLLJMOI_OFFSET UNITYSDK_OFFSET(0x1DA00BB0)
#define MIKKIMEILNB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA00950)
#define MIKKIMEILNB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA00630)
#define MIKKIMEILNB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA005B0)
#define MIKKIMEILNB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA00730)
#define MIKKIMEILNB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA00360)
#define MIKKIMEILNB_PEEJAFGOMLL_OFFSET UNITYSDK_OFFSET(0x1DA006D0)
#define MIKKIMEILNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA00680)

inline static constexpr unsigned int MIKKIMEILNB_TypeDefinitionIndex = 10690;

class MIKKIMEILNB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>*>* GIIDDAHOBKP; // 0x30
	::Il2CppArray<::PDCKGEPIIOB*>* LHGKCHCNPEH; // 0x38
	::ABCDHIJDEGJ KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKKIMEILNB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKKIMEILNB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIKKIMEILNB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKKIMEILNB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKKIMEILNB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 PEEJAFGOMLL(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIKKIMEILNB_PEEJAFGOMLL_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PDCKGEPIIOB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PDCKGEPIIOB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKKIMEILNB_HEOCKCBIPIM_OFFSET))(this);
	}

	::PDCKGEPIIOB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PDCKGEPIIOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIKKIMEILNB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::PDCKGEPIIOB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PDCKGEPIIOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIKKIMEILNB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DPMIOLLJMOI(::System::Int32 LCEPGOEFNCI, ::System::Int32 DKOGFFIJGCL)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIKKIMEILNB_DPMIOLLJMOI_OFFSET))(this, LCEPGOEFNCI, DKOGFFIJGCL);
	}
};
