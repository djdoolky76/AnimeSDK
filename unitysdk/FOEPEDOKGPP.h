#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAGMHAHBOGN.h"

class JOMKLPKBGNE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FOEPEDOKGPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177F3060)
#define FOEPEDOKGPP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177F3390)
#define FOEPEDOKGPP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x177F38B0)
#define FOEPEDOKGPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177F32F0)
#define FOEPEDOKGPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177F3270)
#define FOEPEDOKGPP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177F3690)
#define FOEPEDOKGPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177F3020)
#define FOEPEDOKGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x177F3340)

inline static constexpr unsigned int FOEPEDOKGPP_TypeDefinitionIndex = 17628;

class FOEPEDOKGPP
{
public:
	::Il2CppArray<::JOMKLPKBGNE*>* LHGKCHCNPEH; // 0x20
	::DAGMHAHBOGN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEPEDOKGPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEPEDOKGPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FOEPEDOKGPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEPEDOKGPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEPEDOKGPP_HLAKNAIHFME_OFFSET))(this);
	}

	::JOMKLPKBGNE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JOMKLPKBGNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOEPEDOKGPP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JOMKLPKBGNE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JOMKLPKBGNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOEPEDOKGPP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JOMKLPKBGNE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JOMKLPKBGNE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEPEDOKGPP_HEOCKCBIPIM_OFFSET))(this);
	}
};
