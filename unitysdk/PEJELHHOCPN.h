#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGJBOEHJNJM.h"

class LDPIDNDHDNA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PEJELHHOCPN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB4A710)
#define PEJELHHOCPN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB4A9A0)
#define PEJELHHOCPN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB4A920)
#define PEJELHHOCPN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB4A9F0)
#define PEJELHHOCPN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB4A6D0)
#define PEJELHHOCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB4A680)

inline static constexpr unsigned int PEJELHHOCPN_TypeDefinitionIndex = 14444;

class PEJELHHOCPN
{
public:
	::HGJBOEHJNJM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::LDPIDNDHDNA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJELHHOCPN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJELHHOCPN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PEJELHHOCPN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJELHHOCPN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJELHHOCPN_HLAKNAIHFME_OFFSET))(this);
	}

	::LDPIDNDHDNA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LDPIDNDHDNA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEJELHHOCPN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
