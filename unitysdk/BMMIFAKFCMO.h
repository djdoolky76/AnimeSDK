#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOJDLHBNKLI.h"

class GHLMILANDFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMMIFAKFCMO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CE6790)
#define BMMIFAKFCMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CE6920)
#define BMMIFAKFCMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CE6910)
#define BMMIFAKFCMO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CE6970)
#define BMMIFAKFCMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CE6750)
#define BMMIFAKFCMO__CTOR_OFFSET UNITYSDK_OFFSET(0x16CE6730)

inline static constexpr unsigned int BMMIFAKFCMO_TypeDefinitionIndex = 9544;

class BMMIFAKFCMO
{
public:
	::FOJDLHBNKLI KCEHKENCMFF; // 0x20
	::Il2CppArray<::GHLMILANDFP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMIFAKFCMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMIFAKFCMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BMMIFAKFCMO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMIFAKFCMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMMIFAKFCMO_HLAKNAIHFME_OFFSET))(this);
	}

	::GHLMILANDFP* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::GHLMILANDFP*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BMMIFAKFCMO_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
