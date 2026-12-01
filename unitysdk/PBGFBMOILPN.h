#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGMLNDDCKN.h"

class JKEANEHKPPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PBGFBMOILPN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1C5E5750)
#define PBGFBMOILPN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1C5E5B20)
#define PBGFBMOILPN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1C5E5D60)
#define PBGFBMOILPN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1C5E5A50)
#define PBGFBMOILPN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1C5E59A0)
#define PBGFBMOILPN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1C5E5E20)
#define PBGFBMOILPN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1C5E5710)
#define PBGFBMOILPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E5AD0)

inline static constexpr unsigned int PBGFBMOILPN_TypeDefinitionIndex = 51742;

class PBGFBMOILPN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::AOGMLNDDCKN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JKEANEHKPPF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGFBMOILPN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGFBMOILPN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PBGFBMOILPN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGFBMOILPN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGFBMOILPN_HLAKNAIHFME_OFFSET))(this);
	}

	::JKEANEHKPPF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JKEANEHKPPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBGFBMOILPN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::Il2CppArray<::JKEANEHKPPF*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::JKEANEHKPPF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGFBMOILPN_HEOCKCBIPIM_OFFSET))(this);
	}

	::JKEANEHKPPF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JKEANEHKPPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBGFBMOILPN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
