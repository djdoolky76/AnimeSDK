#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANLNGLLJILG.h"

class PNBNNEDIPDO;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DAGHBCLLKPO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15B91930)
#define DAGHBCLLKPO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15B91D00)
#define DAGHBCLLKPO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15B921B0)
#define DAGHBCLLKPO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15B91C30)
#define DAGHBCLLKPO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15B91B80)
#define DAGHBCLLKPO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15B91F50)
#define DAGHBCLLKPO_NKAOMKEDGJG_OFFSET UNITYSDK_OFFSET(0x15B92270)
#define DAGHBCLLKPO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15B918F0)
#define DAGHBCLLKPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B91CB0)

inline static constexpr unsigned int DAGHBCLLKPO_TypeDefinitionIndex = 72936;

class DAGHBCLLKPO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Action_1<::PNBNNEDIPDO*>* BLDNKHNCNGP; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x30
	::Il2CppArray<::PNBNNEDIPDO*>* LHGKCHCNPEH; // 0x38
	::ANLNGLLJILG KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGHBCLLKPO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_HLAKNAIHFME_OFFSET))(this);
	}

	::PNBNNEDIPDO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PNBNNEDIPDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PNBNNEDIPDO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PNBNNEDIPDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::Il2CppArray<::PNBNNEDIPDO*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::PNBNNEDIPDO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Void NKAOMKEDGJG(::System::Action_1<::PNBNNEDIPDO*>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::PNBNNEDIPDO*>*))((::PBYTE)hIl2Cpp + DAGHBCLLKPO_NKAOMKEDGJG_OFFSET))(this, AJICOLNMHCO);
	}
};
