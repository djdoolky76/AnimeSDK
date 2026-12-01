#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBHAOPPMMKN.h"

class LHEACJAFBIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LDDKKIACGKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18922110)
#define LDDKKIACGKI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18922790)
#define LDDKKIACGKI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18922600)
#define LDDKKIACGKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x189222D0)
#define LDDKKIACGKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x189222C0)
#define LDDKKIACGKI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18922340)
#define LDDKKIACGKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x189220D0)
#define LDDKKIACGKI__CTOR_OFFSET UNITYSDK_OFFSET(0x18922320)

inline static constexpr unsigned int LDDKKIACGKI_TypeDefinitionIndex = 17729;

class LDDKKIACGKI
{
public:
	::DBHAOPPMMKN KCEHKENCMFF; // 0x20
	::Il2CppArray<::LHEACJAFBIH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDKKIACGKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDKKIACGKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LDDKKIACGKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDKKIACGKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDKKIACGKI_HLAKNAIHFME_OFFSET))(this);
	}

	::LHEACJAFBIH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LHEACJAFBIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDDKKIACGKI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LHEACJAFBIH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LHEACJAFBIH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDKKIACGKI_HEOCKCBIPIM_OFFSET))(this);
	}

	::LHEACJAFBIH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LHEACJAFBIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDDKKIACGKI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
