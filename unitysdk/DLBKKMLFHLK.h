#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELHJLLEONCH.h"

class KNBNMIJKGJA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DLBKKMLFHLK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190BFDC0)
#define DLBKKMLFHLK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C0050)
#define DLBKKMLFHLK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190BFFD0)
#define DLBKKMLFHLK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190C00A0)
#define DLBKKMLFHLK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190BFD80)
#define DLBKKMLFHLK__CTOR_OFFSET UNITYSDK_OFFSET(0x190BFD30)

inline static constexpr unsigned int DLBKKMLFHLK_TypeDefinitionIndex = 14800;

class DLBKKMLFHLK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::KNBNMIJKGJA*>* LHGKCHCNPEH; // 0x28
	::ELHJLLEONCH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBKKMLFHLK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBKKMLFHLK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLBKKMLFHLK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBKKMLFHLK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBKKMLFHLK_HLAKNAIHFME_OFFSET))(this);
	}

	::KNBNMIJKGJA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KNBNMIJKGJA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLBKKMLFHLK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
