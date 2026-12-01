#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILLDDJBJOMG.h"

class AODMLFLICCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NCPIJBBKDNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E780260)
#define NCPIJBBKDNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7804F0)
#define NCPIJBBKDNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E780470)
#define NCPIJBBKDNA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E780540)
#define NCPIJBBKDNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E780220)
#define NCPIJBBKDNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7801D0)

inline static constexpr unsigned int NCPIJBBKDNA_TypeDefinitionIndex = 15991;

class NCPIJBBKDNA
{
public:
	::Il2CppArray<::AODMLFLICCA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ILLDDJBJOMG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCPIJBBKDNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCPIJBBKDNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCPIJBBKDNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCPIJBBKDNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCPIJBBKDNA_HLAKNAIHFME_OFFSET))(this);
	}

	::AODMLFLICCA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AODMLFLICCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCPIJBBKDNA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
