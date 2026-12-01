#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJNDJIKFKPI.h"

class EBCDKCOOGOH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define INHAOLPFLDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1495DE30)
#define INHAOLPFLDJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1495E110)
#define INHAOLPFLDJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1495E4F0)
#define INHAOLPFLDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1495E0C0)
#define INHAOLPFLDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1495E040)
#define INHAOLPFLDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1495E2D0)
#define INHAOLPFLDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1495DDF0)
#define INHAOLPFLDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1495DDA0)

inline static constexpr unsigned int INHAOLPFLDJ_TypeDefinitionIndex = 17605;

class INHAOLPFLDJ
{
public:
	::DJNDJIKFKPI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EBCDKCOOGOH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INHAOLPFLDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INHAOLPFLDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INHAOLPFLDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INHAOLPFLDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INHAOLPFLDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::EBCDKCOOGOH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EBCDKCOOGOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INHAOLPFLDJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::EBCDKCOOGOH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EBCDKCOOGOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INHAOLPFLDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EBCDKCOOGOH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EBCDKCOOGOH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INHAOLPFLDJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
