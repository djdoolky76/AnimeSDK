#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILAECMNFOBL.h"
#include "unitysdk/System/ValueTuple_2.h"

class DNJPLLMNDEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AMNBGCKDCOO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19326400)
#define AMNBGCKDCOO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x193267A0)
#define AMNBGCKDCOO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19326700)
#define AMNBGCKDCOO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19326660)
#define AMNBGCKDCOO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x193265E0)
#define AMNBGCKDCOO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193263C0)
#define AMNBGCKDCOO__CTOR_OFFSET UNITYSDK_OFFSET(0x193266B0)

inline static constexpr unsigned int AMNBGCKDCOO_TypeDefinitionIndex = 16199;

class AMNBGCKDCOO
{
public:
	::Il2CppArray<::DNJPLLMNDEH*>* LHGKCHCNPEH; // 0x20
	::ILAECMNFOBL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNBGCKDCOO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNBGCKDCOO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMNBGCKDCOO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNBGCKDCOO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNBGCKDCOO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DNJPLLMNDEH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DNJPLLMNDEH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNBGCKDCOO_HEOCKCBIPIM_OFFSET))(this);
	}

	::DNJPLLMNDEH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DNJPLLMNDEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMNBGCKDCOO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
