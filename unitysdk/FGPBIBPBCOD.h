#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONEJNHBNLPG.h"

class DNEEMNPJIHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FGPBIBPBCOD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152ABD60)
#define FGPBIBPBCOD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x152AC130)
#define FGPBIBPBCOD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x152AC090)
#define FGPBIBPBCOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152ABFF0)
#define FGPBIBPBCOD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152ABF70)
#define FGPBIBPBCOD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152AC2F0)
#define FGPBIBPBCOD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152ABD20)
#define FGPBIBPBCOD__CTOR_OFFSET UNITYSDK_OFFSET(0x152AC040)

inline static constexpr unsigned int FGPBIBPBCOD_TypeDefinitionIndex = 14929;

class FGPBIBPBCOD
{
public:
	::ONEJNHBNLPG KCEHKENCMFF; // 0x20
	::Il2CppArray<::DNEEMNPJIHN*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBIBPBCOD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBIBPBCOD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FGPBIBPBCOD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBIBPBCOD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBIBPBCOD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DNEEMNPJIHN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DNEEMNPJIHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBIBPBCOD_HEOCKCBIPIM_OFFSET))(this);
	}

	::DNEEMNPJIHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DNEEMNPJIHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGPBIBPBCOD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::DNEEMNPJIHN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DNEEMNPJIHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGPBIBPBCOD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
