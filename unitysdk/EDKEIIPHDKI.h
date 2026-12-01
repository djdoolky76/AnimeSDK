#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENMHLMBANDJ.h"

class JFLIPANPIDC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EDKEIIPHDKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18621DD0)
#define EDKEIIPHDKI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18622100)
#define EDKEIIPHDKI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x186222C0)
#define EDKEIIPHDKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18622060)
#define EDKEIIPHDKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18621FE0)
#define EDKEIIPHDKI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18622360)
#define EDKEIIPHDKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18621D90)
#define EDKEIIPHDKI__CTOR_OFFSET UNITYSDK_OFFSET(0x186220B0)

inline static constexpr unsigned int EDKEIIPHDKI_TypeDefinitionIndex = 14764;

class EDKEIIPHDKI
{
public:
	::Il2CppArray<::JFLIPANPIDC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ENMHLMBANDJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKEIIPHDKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKEIIPHDKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDKEIIPHDKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKEIIPHDKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKEIIPHDKI_HLAKNAIHFME_OFFSET))(this);
	}

	::JFLIPANPIDC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JFLIPANPIDC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDKEIIPHDKI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JFLIPANPIDC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JFLIPANPIDC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKEIIPHDKI_HEOCKCBIPIM_OFFSET))(this);
	}

	::JFLIPANPIDC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFLIPANPIDC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDKEIIPHDKI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
