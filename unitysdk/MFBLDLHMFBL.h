#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIDPLFAGGKM.h"

class GBNKDAMPDEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MFBLDLHMFBL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8FB850)
#define MFBLDLHMFBL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8FBAE0)
#define MFBLDLHMFBL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8FBA60)
#define MFBLDLHMFBL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8FBB80)
#define MFBLDLHMFBL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8FB810)
#define MFBLDLHMFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FBB30)

inline static constexpr unsigned int MFBLDLHMFBL_TypeDefinitionIndex = 10069;

class MFBLDLHMFBL
{
public:
	::Il2CppArray<::GBNKDAMPDEH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::OIDPLFAGGKM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBLDLHMFBL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBLDLHMFBL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MFBLDLHMFBL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBLDLHMFBL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBLDLHMFBL_HLAKNAIHFME_OFFSET))(this);
	}

	::GBNKDAMPDEH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GBNKDAMPDEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFBLDLHMFBL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
