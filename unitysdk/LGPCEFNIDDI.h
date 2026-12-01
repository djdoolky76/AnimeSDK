#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPHNEHCPOKD.h"

class EEENJCBAFGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LGPCEFNIDDI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1745A6D0)
#define LGPCEFNIDDI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1745A960)
#define LGPCEFNIDDI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1745A8E0)
#define LGPCEFNIDDI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1745AA00)
#define LGPCEFNIDDI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1745A690)
#define LGPCEFNIDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1745A9B0)

inline static constexpr unsigned int LGPCEFNIDDI_TypeDefinitionIndex = 10691;

class LGPCEFNIDDI
{
public:
	::Il2CppArray<::EEENJCBAFGB*>* LHGKCHCNPEH; // 0x20
	::PPHNEHCPOKD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPCEFNIDDI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPCEFNIDDI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LGPCEFNIDDI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPCEFNIDDI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPCEFNIDDI_HLAKNAIHFME_OFFSET))(this);
	}

	::EEENJCBAFGB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EEENJCBAFGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGPCEFNIDDI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
