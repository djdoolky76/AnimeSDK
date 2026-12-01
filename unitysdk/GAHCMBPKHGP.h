#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCIBFMIACCP.h"

class ENLNCOKNCCG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GAHCMBPKHGP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177F6FE0)
#define GAHCMBPKHGP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177F7490)
#define GAHCMBPKHGP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x177F73F0)
#define GAHCMBPKHGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177F71A0)
#define GAHCMBPKHGP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177F7190)
#define GAHCMBPKHGP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177F7210)
#define GAHCMBPKHGP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177F6FA0)
#define GAHCMBPKHGP__CTOR_OFFSET UNITYSDK_OFFSET(0x177F71F0)

inline static constexpr unsigned int GAHCMBPKHGP_TypeDefinitionIndex = 10199;

class GAHCMBPKHGP
{
public:
	::Il2CppArray<::ENLNCOKNCCG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::KCIBFMIACCP KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHCMBPKHGP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHCMBPKHGP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GAHCMBPKHGP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHCMBPKHGP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHCMBPKHGP_HLAKNAIHFME_OFFSET))(this);
	}

	::ENLNCOKNCCG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENLNCOKNCCG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAHCMBPKHGP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ENLNCOKNCCG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ENLNCOKNCCG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHCMBPKHGP_HEOCKCBIPIM_OFFSET))(this);
	}

	::ENLNCOKNCCG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ENLNCOKNCCG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAHCMBPKHGP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
