#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLHIIGDDFJK.h"

class GIAEHDOLCNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LJKDDHIPFPD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D234230)
#define LJKDDHIPFPD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D234630)
#define LJKDDHIPFPD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D234890)
#define LJKDDHIPFPD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D234590)
#define LJKDDHIPFPD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D234510)
#define LJKDDHIPFPD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D2341F0)
#define LJKDDHIPFPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2345E0)

inline static constexpr unsigned int LJKDDHIPFPD_TypeDefinitionIndex = 12020;

class LJKDDHIPFPD
{
public:
	::NLHIIGDDFJK KCEHKENCMFF; // 0x20
	::Il2CppArray<::GIAEHDOLCNC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKDDHIPFPD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKDDHIPFPD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LJKDDHIPFPD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKDDHIPFPD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKDDHIPFPD_HLAKNAIHFME_OFFSET))(this);
	}

	::GIAEHDOLCNC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GIAEHDOLCNC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJKDDHIPFPD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GIAEHDOLCNC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GIAEHDOLCNC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKDDHIPFPD_HEOCKCBIPIM_OFFSET))(this);
	}
};
