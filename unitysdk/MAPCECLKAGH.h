#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANEGICAHJOA.h"

class EHEOJLDKKOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MAPCECLKAGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8F7FF0)
#define MAPCECLKAGH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D8F85E0)
#define MAPCECLKAGH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D8F8540)
#define MAPCECLKAGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8F8280)
#define MAPCECLKAGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8F8200)
#define MAPCECLKAGH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8F8320)
#define MAPCECLKAGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8F7FB0)
#define MAPCECLKAGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F82D0)

inline static constexpr unsigned int MAPCECLKAGH_TypeDefinitionIndex = 17137;

class MAPCECLKAGH
{
public:
	::ANEGICAHJOA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::EHEOJLDKKOJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPCECLKAGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPCECLKAGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAPCECLKAGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPCECLKAGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPCECLKAGH_HLAKNAIHFME_OFFSET))(this);
	}

	::EHEOJLDKKOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EHEOJLDKKOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAPCECLKAGH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EHEOJLDKKOJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EHEOJLDKKOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPCECLKAGH_HEOCKCBIPIM_OFFSET))(this);
	}

	::EHEOJLDKKOJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EHEOJLDKKOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAPCECLKAGH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
