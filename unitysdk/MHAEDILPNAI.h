#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEJLJLHJGGD.h"

class COIFPDOPIBM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MHAEDILPNAI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB2CF30)
#define MHAEDILPNAI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB2D480)
#define MHAEDILPNAI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB2D640)
#define MHAEDILPNAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB2D1C0)
#define MHAEDILPNAI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB2D140)
#define MHAEDILPNAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB2D260)
#define MHAEDILPNAI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB2CEF0)
#define MHAEDILPNAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2D210)

inline static constexpr unsigned int MHAEDILPNAI_TypeDefinitionIndex = 14420;

class MHAEDILPNAI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::COIFPDOPIBM*>* LHGKCHCNPEH; // 0x30
	::AEJLJLHJGGD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEDILPNAI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEDILPNAI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MHAEDILPNAI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEDILPNAI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEDILPNAI_HLAKNAIHFME_OFFSET))(this);
	}

	::COIFPDOPIBM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::COIFPDOPIBM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHAEDILPNAI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::COIFPDOPIBM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::COIFPDOPIBM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHAEDILPNAI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::COIFPDOPIBM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::COIFPDOPIBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEDILPNAI_HEOCKCBIPIM_OFFSET))(this);
	}
};
