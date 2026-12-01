#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEBCPGMKBEN.h"
#include "unitysdk/System/ValueTuple_2.h"

class KLAONEHIKNP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FLCBIFJFKKM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C19EB0)
#define FLCBIFJFKKM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C1A110)
#define FLCBIFJFKKM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C1A090)
#define FLCBIFJFKKM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C1A1B0)
#define FLCBIFJFKKM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C19E70)
#define FLCBIFJFKKM__CTOR_OFFSET UNITYSDK_OFFSET(0x16C1A160)

inline static constexpr unsigned int FLCBIFJFKKM_TypeDefinitionIndex = 11889;

class FLCBIFJFKKM
{
public:
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x20
	::OEBCPGMKBEN KCEHKENCMFF; // 0x28
	::Il2CppArray<::KLAONEHIKNP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCBIFJFKKM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCBIFJFKKM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FLCBIFJFKKM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCBIFJFKKM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCBIFJFKKM_HLAKNAIHFME_OFFSET))(this);
	}

	::KLAONEHIKNP* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::KLAONEHIKNP*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLCBIFJFKKM_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
