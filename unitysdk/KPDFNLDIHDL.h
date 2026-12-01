#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODEHPHNPFPG.h"

class CKLGGLNMJLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KPDFNLDIHDL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1457AFB0)
#define KPDFNLDIHDL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1457B5B0)
#define KPDFNLDIHDL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1457B510)
#define KPDFNLDIHDL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1457B240)
#define KPDFNLDIHDL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1457B1C0)
#define KPDFNLDIHDL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1457B2E0)
#define KPDFNLDIHDL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1457AF70)
#define KPDFNLDIHDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1457B290)

inline static constexpr unsigned int KPDFNLDIHDL_TypeDefinitionIndex = 13922;

class KPDFNLDIHDL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ODEHPHNPFPG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::CKLGGLNMJLC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDFNLDIHDL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDFNLDIHDL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KPDFNLDIHDL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDFNLDIHDL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDFNLDIHDL_HLAKNAIHFME_OFFSET))(this);
	}

	::CKLGGLNMJLC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CKLGGLNMJLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPDFNLDIHDL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CKLGGLNMJLC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CKLGGLNMJLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDFNLDIHDL_HEOCKCBIPIM_OFFSET))(this);
	}

	::CKLGGLNMJLC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CKLGGLNMJLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPDFNLDIHDL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
