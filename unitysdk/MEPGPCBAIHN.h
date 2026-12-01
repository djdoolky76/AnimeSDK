#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEIDDNEKLOE.h"

class PBHKKEKKMFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MEPGPCBAIHN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D2401F0)
#define MEPGPCBAIHN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D240480)
#define MEPGPCBAIHN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D240400)
#define MEPGPCBAIHN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D240520)
#define MEPGPCBAIHN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D2401B0)
#define MEPGPCBAIHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2404D0)

inline static constexpr unsigned int MEPGPCBAIHN_TypeDefinitionIndex = 17675;

class MEPGPCBAIHN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::GEIDDNEKLOE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::PBHKKEKKMFC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGPCBAIHN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGPCBAIHN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MEPGPCBAIHN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGPCBAIHN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGPCBAIHN_HLAKNAIHFME_OFFSET))(this);
	}

	::PBHKKEKKMFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBHKKEKKMFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEPGPCBAIHN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
