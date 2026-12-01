#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGFLIAIGIJI.h"

class CDKLAIJBMAD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FMHIBKNJAGK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DEB290)
#define FMHIBKNJAGK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DEB520)
#define FMHIBKNJAGK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DEB4A0)
#define FMHIBKNJAGK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DEB570)
#define FMHIBKNJAGK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DEB250)
#define FMHIBKNJAGK__CTOR_OFFSET UNITYSDK_OFFSET(0x16DEB200)

inline static constexpr unsigned int FMHIBKNJAGK_TypeDefinitionIndex = 11520;

class FMHIBKNJAGK
{
public:
	::KGFLIAIGIJI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::CDKLAIJBMAD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHIBKNJAGK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHIBKNJAGK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FMHIBKNJAGK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHIBKNJAGK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHIBKNJAGK_HLAKNAIHFME_OFFSET))(this);
	}

	::CDKLAIJBMAD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CDKLAIJBMAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FMHIBKNJAGK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
