#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEDEINPOECC.h"

class JEPODNNBJNM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FMKFBKENPEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15370120)
#define FMKFBKENPEI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15370710)
#define FMKFBKENPEI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15370670)
#define FMKFBKENPEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x153703B0)
#define FMKFBKENPEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15370330)
#define FMKFBKENPEI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15370450)
#define FMKFBKENPEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x153700E0)
#define FMKFBKENPEI__CTOR_OFFSET UNITYSDK_OFFSET(0x15370400)

inline static constexpr unsigned int FMKFBKENPEI_TypeDefinitionIndex = 11230;

class FMKFBKENPEI
{
public:
	::Il2CppArray<::JEPODNNBJNM*>* LHGKCHCNPEH; // 0x20
	::KEDEINPOECC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKFBKENPEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKFBKENPEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FMKFBKENPEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKFBKENPEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKFBKENPEI_HLAKNAIHFME_OFFSET))(this);
	}

	::JEPODNNBJNM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JEPODNNBJNM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FMKFBKENPEI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JEPODNNBJNM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JEPODNNBJNM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKFBKENPEI_HEOCKCBIPIM_OFFSET))(this);
	}

	::JEPODNNBJNM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JEPODNNBJNM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FMKFBKENPEI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
