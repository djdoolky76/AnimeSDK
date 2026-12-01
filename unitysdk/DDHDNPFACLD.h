#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDMJKOAOGBF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BLLFPEMBIGP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DDHDNPFACLD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x153526A0)
#define DDHDNPFACLD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15352C30)
#define DDHDNPFACLD_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x153529E0)
#define DDHDNPFACLD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15352A80)
#define DDHDNPFACLD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15352B20)
#define DDHDNPFACLD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15352950)
#define DDHDNPFACLD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15352F30)
#define DDHDNPFACLD_MKKKFFNFDHO_OFFSET UNITYSDK_OFFSET(0x15352BC0)
#define DDHDNPFACLD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15352660)
#define DDHDNPFACLD__CTOR_OFFSET UNITYSDK_OFFSET(0x15352B70)

inline static constexpr unsigned int DDHDNPFACLD_TypeDefinitionIndex = 16351;

class DDHDNPFACLD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KJLILCBJOAL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KDMJKOAOGBF KCEHKENCMFF; // 0x38
	::Il2CppArray<::BLLFPEMBIGP*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHDNPFACLD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHDNPFACLD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDHDNPFACLD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHDNPFACLD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DDHDNPFACLD_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHDNPFACLD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 MKKKFFNFDHO(::System::Int32 EDPEPEOJMLG, ::System::Int32 LMABPCEMEEM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DDHDNPFACLD_MKKKFFNFDHO_OFFSET))(this, EDPEPEOJMLG, LMABPCEMEEM);
	}

	::BLLFPEMBIGP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BLLFPEMBIGP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDHDNPFACLD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BLLFPEMBIGP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BLLFPEMBIGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHDNPFACLD_HEOCKCBIPIM_OFFSET))(this);
	}

	::BLLFPEMBIGP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BLLFPEMBIGP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDHDNPFACLD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
