#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGCMDLCNGJB.h"

class NDKHGGPJOJL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JPDMOOIADJA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17713470)
#define JPDMOOIADJA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177137A0)
#define JPDMOOIADJA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17713B80)
#define JPDMOOIADJA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17713700)
#define JPDMOOIADJA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17713680)
#define JPDMOOIADJA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17713960)
#define JPDMOOIADJA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17713430)
#define JPDMOOIADJA__CTOR_OFFSET UNITYSDK_OFFSET(0x17713750)

inline static constexpr unsigned int JPDMOOIADJA_TypeDefinitionIndex = 13391;

class JPDMOOIADJA
{
public:
	::Il2CppArray<::NDKHGGPJOJL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PGCMDLCNGJB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDMOOIADJA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDMOOIADJA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JPDMOOIADJA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDMOOIADJA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDMOOIADJA_HLAKNAIHFME_OFFSET))(this);
	}

	::NDKHGGPJOJL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NDKHGGPJOJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPDMOOIADJA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NDKHGGPJOJL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NDKHGGPJOJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPDMOOIADJA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NDKHGGPJOJL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NDKHGGPJOJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDMOOIADJA_HEOCKCBIPIM_OFFSET))(this);
	}
};
