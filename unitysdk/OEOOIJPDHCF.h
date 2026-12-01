#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMEEAMKLFGG.h"

class ONJBFAABILD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OEOOIJPDHCF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB402D0)
#define OEOOIJPDHCF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB40560)
#define OEOOIJPDHCF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB404E0)
#define OEOOIJPDHCF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB40600)
#define OEOOIJPDHCF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB40290)
#define OEOOIJPDHCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB405B0)

inline static constexpr unsigned int OEOOIJPDHCF_TypeDefinitionIndex = 10354;

class OEOOIJPDHCF
{
public:
	::Il2CppArray<::ONJBFAABILD*>* LHGKCHCNPEH; // 0x20
	::CMEEAMKLFGG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOOIJPDHCF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOOIJPDHCF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OEOOIJPDHCF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOOIJPDHCF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOOIJPDHCF_HLAKNAIHFME_OFFSET))(this);
	}

	::ONJBFAABILD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ONJBFAABILD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEOOIJPDHCF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
