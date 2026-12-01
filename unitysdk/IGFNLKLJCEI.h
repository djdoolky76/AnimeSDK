#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKHCLFGAKHJ.h"

class CLFNFEJBMBO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IGFNLKLJCEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14556AF0)
#define IGFNLKLJCEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14556D80)
#define IGFNLKLJCEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14556D00)
#define IGFNLKLJCEI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14556E20)
#define IGFNLKLJCEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14556AB0)
#define IGFNLKLJCEI__CTOR_OFFSET UNITYSDK_OFFSET(0x14556DD0)

inline static constexpr unsigned int IGFNLKLJCEI_TypeDefinitionIndex = 13627;

class IGFNLKLJCEI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::BKHCLFGAKHJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::CLFNFEJBMBO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFNLKLJCEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFNLKLJCEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGFNLKLJCEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFNLKLJCEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFNLKLJCEI_HLAKNAIHFME_OFFSET))(this);
	}

	::CLFNFEJBMBO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CLFNFEJBMBO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGFNLKLJCEI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
