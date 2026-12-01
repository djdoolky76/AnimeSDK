#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JICFHBGGHFP.h"

class ELLHPLLAINP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GDANBBGCEOI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1589A050)
#define GDANBBGCEOI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1589A380)
#define GDANBBGCEOI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1589A7B0)
#define GDANBBGCEOI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1589A2E0)
#define GDANBBGCEOI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1589A260)
#define GDANBBGCEOI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1589A570)
#define GDANBBGCEOI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1589A010)
#define GDANBBGCEOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1589A330)

inline static constexpr unsigned int GDANBBGCEOI_TypeDefinitionIndex = 11154;

class GDANBBGCEOI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::JICFHBGGHFP KCEHKENCMFF; // 0x30
	::Il2CppArray<::ELLHPLLAINP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDANBBGCEOI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDANBBGCEOI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GDANBBGCEOI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDANBBGCEOI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDANBBGCEOI_HLAKNAIHFME_OFFSET))(this);
	}

	::ELLHPLLAINP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ELLHPLLAINP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDANBBGCEOI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::ELLHPLLAINP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ELLHPLLAINP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDANBBGCEOI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ELLHPLLAINP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ELLHPLLAINP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDANBBGCEOI_HEOCKCBIPIM_OFFSET))(this);
	}
};
