#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIDOIFLHIJE.h"

class ENOOOEINLBC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MJKNHBCCJDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB843D0)
#define MJKNHBCCJDO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB84700)
#define MJKNHBCCJDO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB848C0)
#define MJKNHBCCJDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB84660)
#define MJKNHBCCJDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB845E0)
#define MJKNHBCCJDO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB84960)
#define MJKNHBCCJDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB84390)
#define MJKNHBCCJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB846B0)

inline static constexpr unsigned int MJKNHBCCJDO_TypeDefinitionIndex = 17830;

class MJKNHBCCJDO
{
public:
	::DIDOIFLHIJE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::ENOOOEINLBC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKNHBCCJDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKNHBCCJDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MJKNHBCCJDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKNHBCCJDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKNHBCCJDO_HLAKNAIHFME_OFFSET))(this);
	}

	::ENOOOEINLBC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ENOOOEINLBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJKNHBCCJDO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ENOOOEINLBC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ENOOOEINLBC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKNHBCCJDO_HEOCKCBIPIM_OFFSET))(this);
	}

	::ENOOOEINLBC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENOOOEINLBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJKNHBCCJDO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
