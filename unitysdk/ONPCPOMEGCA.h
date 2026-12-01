#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEJMFDCDPLD.h"

class KFEIBEIDPMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ONPCPOMEGCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D264360)
#define ONPCPOMEGCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D2645F0)
#define ONPCPOMEGCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D264570)
#define ONPCPOMEGCA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D264690)
#define ONPCPOMEGCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D264320)
#define ONPCPOMEGCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D264640)

inline static constexpr unsigned int ONPCPOMEGCA_TypeDefinitionIndex = 17684;

class ONPCPOMEGCA
{
public:
	::FEJMFDCDPLD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::KFEIBEIDPMF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPCPOMEGCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPCPOMEGCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ONPCPOMEGCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPCPOMEGCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONPCPOMEGCA_HLAKNAIHFME_OFFSET))(this);
	}

	::KFEIBEIDPMF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KFEIBEIDPMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONPCPOMEGCA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
