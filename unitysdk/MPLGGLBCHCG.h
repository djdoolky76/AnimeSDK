#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGCKMOEHCCO.h"

class DLKKBLCFAJD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPLGGLBCHCG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7EE9D0)
#define MPLGGLBCHCG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7EEC60)
#define MPLGGLBCHCG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7EEBE0)
#define MPLGGLBCHCG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7EED00)
#define MPLGGLBCHCG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7EE990)
#define MPLGGLBCHCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7EECB0)

inline static constexpr unsigned int MPLGGLBCHCG_TypeDefinitionIndex = 15657;

class MPLGGLBCHCG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DLKKBLCFAJD*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::MGCKMOEHCCO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPLGGLBCHCG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPLGGLBCHCG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPLGGLBCHCG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPLGGLBCHCG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPLGGLBCHCG_HLAKNAIHFME_OFFSET))(this);
	}

	::DLKKBLCFAJD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DLKKBLCFAJD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPLGGLBCHCG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
