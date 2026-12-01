#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAOJHLGGGLB.h"

class NNLKEHHKFCH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAGINAFECII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D916E90)
#define PAGINAFECII_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D9178A0)
#define PAGINAFECII_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D917800)
#define PAGINAFECII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D917120)
#define PAGINAFECII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D9170A0)
#define PAGINAFECII_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D917A60)
#define PAGINAFECII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D916E50)
#define PAGINAFECII_ONOBCMLHBJA_OFFSET UNITYSDK_OFFSET(0x1D9171C0)
#define PAGINAFECII__CTOR_OFFSET UNITYSDK_OFFSET(0x1D917170)

inline static constexpr unsigned int PAGINAFECII_TypeDefinitionIndex = 10851;

class PAGINAFECII
{
public:
	::GAOJHLGGGLB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NNLKEHHKFCH*>*>* MKHNNGLIOPB; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::NNLKEHHKFCH*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGINAFECII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGINAFECII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAGINAFECII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGINAFECII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGINAFECII_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NNLKEHHKFCH*>* ONOBCMLHBJA(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::NNLKEHHKFCH*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAGINAFECII_ONOBCMLHBJA_OFFSET))(this, EDLHIBBHHIK);
	}

	::NNLKEHHKFCH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NNLKEHHKFCH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAGINAFECII_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NNLKEHHKFCH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NNLKEHHKFCH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAGINAFECII_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NNLKEHHKFCH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NNLKEHHKFCH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGINAFECII_HEOCKCBIPIM_OFFSET))(this);
	}
};
