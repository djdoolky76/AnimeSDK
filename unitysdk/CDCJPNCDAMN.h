#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAAGABDIOAJ.h"

class KEDLHCBNDID;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CDCJPNCDAMN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CEA690)
#define CDCJPNCDAMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CEA920)
#define CDCJPNCDAMN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CEA8A0)
#define CDCJPNCDAMN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CEA9C0)
#define CDCJPNCDAMN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CEA650)
#define CDCJPNCDAMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16CEA970)

inline static constexpr unsigned int CDCJPNCDAMN_TypeDefinitionIndex = 10727;

class CDCJPNCDAMN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HAAGABDIOAJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KEDLHCBNDID*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCJPNCDAMN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCJPNCDAMN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDCJPNCDAMN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCJPNCDAMN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCJPNCDAMN_HLAKNAIHFME_OFFSET))(this);
	}

	::KEDLHCBNDID* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KEDLHCBNDID*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDCJPNCDAMN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
