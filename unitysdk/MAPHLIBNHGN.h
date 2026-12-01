#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMFDMCPABG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class CBGNGIHLIIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MAPHLIBNHGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C530A0)
#define MAPHLIBNHGN_AHHNMLEPDME_OFFSET UNITYSDK_OFFSET(0x17C532C0)
#define MAPHLIBNHGN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C53980)
#define MAPHLIBNHGN_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17C532B0)
#define MAPHLIBNHGN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C53D60)
#define MAPHLIBNHGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C538E0)
#define MAPHLIBNHGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C53860)
#define MAPHLIBNHGN_IIJMGFOFMIP_OFFSET UNITYSDK_OFFSET(0x17C53E00)
#define MAPHLIBNHGN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C53B40)
#define MAPHLIBNHGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C53060)
#define MAPHLIBNHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x17C53930)

inline static constexpr unsigned int MAPHLIBNHGN_TypeDefinitionIndex = 12940;

class MAPHLIBNHGN
{
public:
	::CDMFDMCPABG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MEELCPPEJDN; // 0x48
	::Il2CppArray<::CBGNGIHLIIH*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPHLIBNHGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_HLAKNAIHFME_OFFSET))(this);
	}

	::CBGNGIHLIIH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CBGNGIHLIIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CBGNGIHLIIH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CBGNGIHLIIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void AHHNMLEPDME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_AHHNMLEPDME_OFFSET))(this);
	}

	::System::Int32 IIJMGFOFMIP(::System::Int32 JIHDGCFLHGI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_IIJMGFOFMIP_OFFSET))(this, JIHDGCFLHGI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CBGNGIHLIIH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CBGNGIHLIIH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPHLIBNHGN_HEOCKCBIPIM_OFFSET))(this);
	}
};
