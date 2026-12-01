#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJOBOEIKPOO.h"

class GEBLLDEBIFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NDDIOLKFOAL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18086020)
#define NDDIOLKFOAL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x180862F0)
#define NDDIOLKFOAL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18086250)
#define NDDIOLKFOAL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180861E0)
#define NDDIOLKFOAL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x180861D0)
#define NDDIOLKFOAL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180864B0)
#define NDDIOLKFOAL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18085FE0)
#define NDDIOLKFOAL__CTOR_OFFSET UNITYSDK_OFFSET(0x18086230)

inline static constexpr unsigned int NDDIOLKFOAL_TypeDefinitionIndex = 16076;

class NDDIOLKFOAL
{
public:
	::NJOBOEIKPOO KCEHKENCMFF; // 0x20
	::Il2CppArray<::GEBLLDEBIFP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDIOLKFOAL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDIOLKFOAL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NDDIOLKFOAL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDIOLKFOAL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDIOLKFOAL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GEBLLDEBIFP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GEBLLDEBIFP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDIOLKFOAL_HEOCKCBIPIM_OFFSET))(this);
	}

	::GEBLLDEBIFP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GEBLLDEBIFP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDDIOLKFOAL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GEBLLDEBIFP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GEBLLDEBIFP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDDIOLKFOAL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
